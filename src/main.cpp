/*
Raylib example file.
This is an example main file for a simple raylib project.
Use this as a starting point or replace it with your code.

by Jeffery Myers is marked with CC0 1.0. To view a copy of this license, visit https://creativecommons.org/publicdomain/zero/1.0/

*/

#include "raylib.h"

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir
int posX = 200;
int posY = 200;
int width = 20;
int height = 20;


int tetrisO()
{
	Color color = YELLOW;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+20, posY+20, width, height, color);	
	DrawRectangle(posX+20, posY, width, height, color);
	DrawRectangle(posX, posY+20, width, height, color);	
	return 0;
}
int tetrisI()
{
	posX += 50;
	Color color = BLUE;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+20, width, height, color);	
	DrawRectangle(posX, posY+40, width, height, color);
	DrawRectangle(posX, posY+60, width, height, color);	
	posX += -50;
	return 0;
}
int tetrisS()
{
	posX += 100;
	Color color = RED;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+20, posY, width, height, color);	
	DrawRectangle(posX+20, posY-20, width, height, color);
	DrawRectangle(posX+40, posY-20, width, height, color);	
	posX += -100;
	return 0;
}
int tetrisZ()
{
	posX += 150;
	Color color = GREEN;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX+20, posY, width, height, color);	
	DrawRectangle(posX+20, posY+20, width, height, color);
	DrawRectangle(posX+40, posY+20, width, height, color);	
	posX += -150;
	return 0;
}
int tetrisL()
{
	posX += 200;	
	Color color = ORANGE;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+20, width, height, color);	
	DrawRectangle(posX, posY+40, width, height, color);
	DrawRectangle(posX+20, posY+40, width, height, color);	
	posX += -200;
	return 0;
}
int tetrisJ()
{
	posX += 250; //temp
	Color color = PINK;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX, posY+20, width, height, color);	
	DrawRectangle(posX, posY+40, width, height, color);
	DrawRectangle(posX-20, posY+40, width, height, color);	
	posX += -250; //temp
	return 0;
}
int tetrisT()
{
	posX += 300; //temp
	Color color = YELLOW;
	DrawRectangle(posX, posY, width, height, color);    
	DrawRectangle(posX-20, posY, width, height, color);	
	DrawRectangle(posX+20, posY, width, height, color);
	DrawRectangle(posX, posY+20, width, height, color);	
	posX += -300; //temp
	return 0;
}

int userInput()
{
	if (IsKeyPressed(KEY_D))
	{
		posX += 20;
	}
	if (IsKeyDown(KEY_A))
	{
		posX += -40;
	}
	if (IsKeyPressed(KEY_W))
	{
		posY += -20;
	}
	if (IsKeyPressed(KEY_S))
	{
		posY += 20;
	}
	return 0;
}




int main ()
{
	
	// Tell the window to use vsync and work on high DPI displays
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);

	// Create the window and OpenGL context
	InitWindow(800, 600, "Hello Raylib");

	
	// game loop
	while (!WindowShouldClose())		// run the loop until the user presses ESCAPE or presses the Close button on the window
	{
		// drawing
		BeginDrawing();
		// Setup the back buffer for drawing (clear color and depth buffers)
		ClearBackground(BLACK);

		tetrisO();
		tetrisI();
		tetrisS();
		tetrisZ();		
		tetrisL();		
		tetrisJ();
		tetrisT();	
		
		userInput();
		// end the frame and get ready for the next one  (display frame, poll input, etc...)
		EndDrawing();
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
