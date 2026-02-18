#pragma once

#ifndef DG_H 
#define DG_H

#include<vector>
#include<string>
#include<raylib.h>

struct pixel { int index; std::string charcater; Rectangle Position; bool key; };
struct inVector { int x; int y; };

class DrawingGrid
{
private:
	int rows, columns;
	std::vector<std::vector<pixel>> gridData;
	Font f = LoadFont(R"(C:\Users\krish\Desktop\VStudio\Igris\Igris\JetBrainsMono-Bold.ttf)");
public:
	int width, height;
	float character_size = 23.0f;
	Vector2 SPos,CharacterSize;
	Color Foreground, backGround;

	DrawingGrid(int w,int h,Vector2 sp,Color fg,Color bg,int sizeChar);
	void DrawArea();
	void edit(int index, std::string letter, bool key, int current_line);
	void display();
	void showGrid();
	inVector rowsnColumn();
};

#endif