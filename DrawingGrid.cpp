#include "DrawingGrid.h"

using namespace std;

DrawingGrid::DrawingGrid(int w, int h, Vector2 sp, Color fg, Color bg, int sizeChar)
{
	width = w, height = h;
	SPos = sp, Foreground = fg;
	backGround = bg;
	character_size = sizeChar;
	CharacterSize = MeasureTextEx(f, "A", character_size, 3.0f);
	columns = width / (int)CharacterSize.x;
	rows = height / (int)CharacterSize.y;
}

void DrawingGrid::DrawArea()
{
	Vector2 BufferPosition = SPos;
	int k = 0;
	for (int i = 1; i <= rows; i++)
	{
		BufferPosition.x = SPos.x;
		vector<pixel> vp;
		for (int j = 1; j <= columns; j++)
		{
			pixel p = { k,"",Rectangle{BufferPosition.x,BufferPosition.y,CharacterSize.x,CharacterSize.y},false };
			vp.push_back(p);
			BufferPosition.x += CharacterSize.x;
			
		}
		gridData.push_back(vp);
		k = 0;
		BufferPosition.x = SPos.x;
		BufferPosition.y += CharacterSize.y;
	}
}

void DrawingGrid::edit(int index, string letter, bool key, int current_line)
{
	gridData[current_line][index].charcater = letter;
	gridData[current_line][index].key = key;

}

void DrawingGrid::display()
{
	for (vector<pixel> vp : gridData)
	{
		for (pixel p : vp)
		{
			DrawTextEx(f, p.charcater.c_str(), Vector2{ p.Position.x,p.Position.y }, character_size, 3.0f, Foreground);
		}
	}
}

inVector DrawingGrid::rowsnColumn()
{
	return inVector{ columns,rows };
}

void DrawingGrid::showGrid()
{
	for (vector<pixel> v : gridData)
	{
		for (pixel p : v)
		{
			DrawRectangleLinesEx(p.Position, 1.0f, BLACK);
		}
	}
}