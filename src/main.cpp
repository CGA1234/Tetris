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
int frame = 100;
int move = 40; // how much a tile moves by, a unit of space in between squares

bool right;
bool left;
bool down;

Rectangle rec1;
Rectangle rec2;
Rectangle rec3;
Rectangle rec4;
Rectangle border = {float(300),float(0),float(380),float(800)};


int tetrisO(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	DrawRectangleRec(rec1, color);
	rec2 = {float(posX+move), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec2, color);   	
	rec3 = {float(posX+move), float(posY), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec4, color);   
	return 0;
}
int tetrisI(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	DrawRectangleRec(rec1, color);   
	rec2 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec2, color);   
	rec3 = {float(posX), float(posY+(2*move)), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX), float(posY+(3*move)), float(width), float(height)};
	DrawRectangleRec(rec4, color);   	
	return 0;
}
int tetrisS(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	DrawRectangleRec(rec1, color);   
	rec2 = {float(posX+move), float(posY), float(width), float(height)};
	DrawRectangleRec(rec2, color);   	
	rec3 = {float(posX+move), float(posY-move), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX+(2*move)), float(posY-move), float(width), float(height)};
	DrawRectangleRec(rec4, color);   
	return 0;
}
int tetrisZ(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	DrawRectangleRec(rec1, color);    
	rec2 = {float(posX+move), float(posY), float(width), float(height)};
	DrawRectangleRec(rec2, color);	
	rec3 = {float(posX+move), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX+(2*move)), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec4, color);	
	return 0;
}
int tetrisL(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};
	DrawRectangleRec(rec1, color);    
	rec2 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec2, color);	
	rec3 = {float(posX), float(posY+(2*move)), float(width), float(height)};
	DrawRectangleRec(rec3, color);
	rec4 = {float(posX+move), float(posY+(2*move)), float(width), float(height)};
	DrawRectangleRec(rec4, color);	
	return 0;
}
int tetrisJ(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	DrawRectangleRec(rec1, color);	
	rec2 = {float(posX), float(posY+(2*move)), float(width), float(height)};
	DrawRectangleRec(rec2, color);   
	rec3 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX-move), float(posY+(2*move)), float(width), float(height)};
	DrawRectangleRec(rec4, color);   
	return 0;
}
int tetrisT(Color color, int startposX)
{
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};
	DrawRectangleRec(rec1, color);
	rec2 = {float(posX-move), float(posY), float(width), float(height)};
	DrawRectangleRec(rec2, color);   
	rec3 = {float(posX+move), float(posY), float(width), float(height)};
	DrawRectangleRec(rec3, color);   
	rec4 = {float(posX), float(posY+move), float(width), float(height)};
	DrawRectangleRec(rec4, color);   
	return 0;
}
int raycastR()
{
	Rectangle rec1r = rec1;
	rec1r.x +=move;
	Rectangle rec2r = rec2;
	rec2r.x +=move;			//TO be neatened
	Rectangle rec3r = rec3;	
	rec3r.x +=move;
	Rectangle rec4r = rec4;
	rec4r.x +=move;
	if (CheckCollisionRecs(rec1r, border) && CheckCollisionRecs(rec2r, border) && CheckCollisionRecs(rec3r, border) && CheckCollisionRecs(rec4r, border))
	{
		return true;
	}
	return 0;
}
int raycastD()
{
	Rectangle rec1d = rec1;
	rec1d.y +=move;	
	Rectangle rec2d = rec2;
	rec2d.y +=move;				//TO be neatened
	Rectangle rec3d = rec3;
	rec3d.y +=move;
	Rectangle rec4d = rec4;
	rec4d.y +=move;
	if (CheckCollisionRecs(rec1d, border) && CheckCollisionRecs(rec2d, border) && CheckCollisionRecs(rec3d, border) && CheckCollisionRecs(rec4d, border))
	{
		return true;
	}
	return 0;
}
int raycastL()
{
	Rectangle rec1l = rec1;
	rec1l.x += -move;
	Rectangle rec2l = rec2;
	rec2l.x += -move;
	Rectangle rec3l = rec3;
	rec3l.x += -move;
	Rectangle rec4l = rec4;
	rec4l.x += -move;
	if (CheckCollisionRecs(rec1l, border) && CheckCollisionRecs(rec2l, border) && CheckCollisionRecs(rec3l, border) && CheckCollisionRecs(rec4l, border))
	{
		return true;
	}
	return 0;
}


int userInput(bool right,bool left,bool down)
{
	if (IsKeyPressed(KEY_D) && right)
	{
		posX += move;
	}
	if (IsKeyPressed(KEY_A) && left)
	{
		posX += -move;
	}
	if (IsKeyPressed(KEY_S) && down)
	{
		posY += move;
	}
	return 0;
}
int gravity()
{
	if (frame%100 == 0 && frame > 200 && raycastD())
		{
			posY += move;
		}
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
		DrawTexture(grid, 280, 0, GRAY);
		right = bool(raycastR());
		left =  bool(raycastL());
		down = bool(raycastD());
		userInput(right, left, down);
		gravity();

		//tetrisO(YELLOW, (2*move));
		//tetrisI(BLUE, (5*move));
		//tetrisS(RED, (8*move));
		tetrisZ(GREEN, (11*move));		
		//tetrisL(ORANGE, (14*move));		
		//tetrisJ(PINK, (17*move));
		//tetrisT(PURPLE, (20*move));	
		collision();
		//hud
		frame += 1;
		std::string strframe = std::to_string(frame);
		const char * cstrframe = strframe.c_str();
		DrawText(cstrframe, 50,200,20,WHITE);
		
		std::string strposX = std::to_string(posX);
		const char * cstrposX = strposX.c_str();
		DrawText(cstrposX, 800,100,20,WHITE);
		
		std::string strposY = std::to_string(posY);
		const char * cstrposY = strposY.c_str();
		DrawText(cstrposY, 800,200,20,WHITE);

		std::string strcollisionr = std::to_string(right);
		const char * cstrcollisionr = strcollisionr.c_str();
		DrawText(cstrcollisionr, 800,300,20,WHITE);		

		
		// end the frame and get ready for the next one  (display frame, poll input, etc...)
		EndDrawing();
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
