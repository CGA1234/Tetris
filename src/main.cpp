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
int posX = 300;
int posY = 0;
int width = 40;
int height = 40;
int frame = 0;
int move = 40;

int tetrisO()
{
	Color color = YELLOW;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY+move, width, height, color);	
	DrawRectangle(posX+move, posY, width, height, color);
	DrawRectangle(posX, posY+move, width, height, color);	
	return 0;
}
int tetrisI()
{
	posX += 50;
	Color color = BLUE;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+move, width, height, color);	
	DrawRectangle(posX, posY+(2*move), width, height, color);
	DrawRectangle(posX, posY+(3*move), width, height, color);	
	posX += -50;
	return 0;
}
int tetrisS()
{
	posX += 100;
	Color color = RED;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY, width, height, color);	
	DrawRectangle(posX+move, posY-move, width, height, color);
	DrawRectangle(posX+(2*move), posY-move, width, height, color);	
	posX += -100;
	return 0;
}
int tetrisZ()
{
	posX += 150;
	Color color = GREEN;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+move, posY, width, height, color);	
	DrawRectangle(posX+move, posY+move, width, height, color);
	DrawRectangle(posX+(2*move), posY+move, width, height, color);	
	posX += -150;
	return 0;
}
int tetrisL()
{
	posX += 200;	
	Color color = ORANGE;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+move, width, height, color);	
	DrawRectangle(posX, posY+(2*move), width, height, color);
	DrawRectangle(posX+move, posY+(2*move), width, height, color);	
	posX += -200;
	return 0;
}
int tetrisJ()
{
	posX += 250; //temp
	Color color = PINK;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+move, width, height, color);	
	DrawRectangle(posX, posY+(2*move), width, height, color);
	DrawRectangle(posX-move, posY+(2*move), width, height, color);	
	posX += -250; //temp
	return 0;
}
int tetrisT()
{
	Color color = YELLOW;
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
		if (frame%100 == 0)
			{
				posY += move;
			}

		//tetrisO();
		//tetrisI();
		//tetrisS();
		//tetrisZ();		
		//tetrisL();		
		//tetrisJ();
		tetrisT();	
		
		userInput();
		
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
