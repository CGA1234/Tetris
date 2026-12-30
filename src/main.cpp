/*
Raylib example file.
This is an example main file for a simple raylib project.
Use this as a starting point or replace it with your code.

by Jeffery Myers is marked with CC0 1.0. To view a copy of this license, visit https://creativecommons.org/publicdomain/zero/1.0/

*/
#include "iostream"
#include "raylib.h"
#include <string>

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir
int posX = 500;
int posY = 0;
int width = 40;
int height = 40;
int frame = 0;
int move = 40;
Rectangle rec1;
Rectangle rec2;
Rectangle rec3;
Rectangle rec4;
Rectangle border = {float(300),float(0),float(400),float(800)};


int tetrisO(Color color)
{
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY+move, width, height, color);	
	DrawRectangle(posX+move, posY, width, height, color);
	DrawRectangle(posX, posY+move, width, height, color);	
	return 0;
}
int tetrisI(Color color)
{
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+move, width, height, color);	
	DrawRectangle(posX, posY+(2*move), width, height, color);
	DrawRectangle(posX, posY+(3*move), width, height, color);	
	return 0;
}
int tetrisS(Color color)
{
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY, width, height, color);	
	DrawRectangle(posX+move, posY-move, width, height, color);
	DrawRectangle(posX+(2*move), posY-move, width, height, color);	
	return 0;
}
int tetrisZ(Color color)
{
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY, width, height, color);	
	DrawRectangle(posX+move, posY+move, width, height, color);
	DrawRectangle(posX+(2*move), posY+move, width, height, color);	
	return 0;
}
int tetrisL(Color color)
{
	rec1 = {float(posX), float(posY), float(width), float(height)};
	DrawRectangle(posX, posY, width, height, color);    
	rec2 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangle(posX, posY+move, width, height, color);	
	rec3 = {float(posX), float(posY+(2*move)), float(width), float(height)};
	DrawRectangle(posX, posY+(2*move), width, height, color);
	rec4 = {float(posX+move), float(posY+(2*move)), float(width), float(height)};
	DrawRectangle(posX+move, posY+(2*move), width, height, color);	
	return 0;
}
int tetrisJ(Color color)
{
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+move, width, height, color);	
	DrawRectangle(posX, posY+(2*move), width, height, color);
	DrawRectangle(posX-move, posY+(2*move), width, height, color);	
	return 0;
}
int tetrisT(Color color)
{
	//Color color = YELLOW;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX-move, posY, width, height, color);	
	DrawRectangle(posX+move, posY, width, height, color);
	DrawRectangle(posX, posY+move, width, height, color);	
	return 0;
}
int userInput()
{
	if (IsKeyPressed(KEY_D))
	{
		posX += move;
	}
	if (IsKeyPressed(KEY_A))
	{
		posX += -move;
	}
	if (IsKeyPressed(KEY_S))
	{
		posY += move;
	}
	return 0;
}
int gravity()
{
	if (frame%100 == 0)
		{
			posY += move;
		}
	return 0;	
}
int invisible()
{
	posY += move;
	tetrisI(BLANK);
	return 0;
}
int collision()
{
	if (!CheckCollisionRecs(rec1, border) || !CheckCollisionRecs(rec2, border) || !CheckCollisionRecs(rec3, border) || !CheckCollisionRecs(rec4, border))
		{
			DrawText("False", 50,100,20,WHITE);
		}
	else
		{
			DrawText("True", 50,100,20,WHITE);
		}
	return 0;
}

int main ()
{
	
	// Tell the window to use vsync and work on high DPI displays
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);

	// Create the window and OpenGL context
	InitWindow(1000, 800, "Hello Raylib");
	SearchAndSetResourceDir("resources");
	Texture grid = LoadTexture("board_grid.png");
	// game loop
	while (!WindowShouldClose())		// run the loop until the user presses ESCAPE or presses the Close button on the window
	{
		// drawing
		BeginDrawing();
		// Setup the back buffer for drawing (clear color and depth buffers)
		ClearBackground(BLACK);
		DrawTexture(grid, 300, 0, GRAY);
		gravity();

		//tetrisO(YELLOW);
		//tetrisI(BLUE);
		//tetrisS(RED);
		//tetrisZ(GREEN);		
		tetrisL(ORANGE);		
		//tetrisJ(PINK);
		//tetrisT(PURPLE);	
		
		userInput();
		
		collision();
		frame += 1;
		std::string text = std::to_string(frame);
		const char * cstr = text.c_str();
		DrawText(cstr, 50,200,20,WHITE);
		// end the frame and get ready for the next one  (display frame, poll input, etc...)
		EndDrawing();
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
