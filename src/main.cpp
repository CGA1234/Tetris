/*
Raylib example file.
This is an example main file for a simple raylib project.
Use this as a starting point or replace it with your code.

by Jeffery Myers is marked with CC0 1.0. To view a copy of this license, visit https://creativecommons.org/publicdomain/zero/1.0/

*/
#include "iostream"
#include "raylib.h"
#include <string>
#include <cstdlib>

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir

int posX = 500;
int posY = 0;
int width = 40;
int height = 40;
int frame = 100;
int move = 40; // how much a tile moves by, a unit of space in between squares
int lastX;
int lastY;
int statTimer;
int startposX = 400;
int colNum;
int randomNum = rand() % 8;
int gravitystrength = 60;

bool right;
bool left;
bool down;

Rectangle rec1;
Rectangle rec2;
Rectangle rec3;
Rectangle rec4;
Rectangle border = {float(280),float(0),float(380),float(800)};

const int boardWidth = 10;
const int boardHeight = 20;
const int data = 2;
int board[boardHeight][boardWidth][data] = {0};

Color color;

Color getColor(int colNum)
{
    if (colNum == 11)
        return YELLOW;
    else if (colNum == 12)
        return BLUE;
    else if (colNum == 13)
        return RED;
    else if (colNum == 14)
        return GREEN;
    else if (colNum == 15)
        return ORANGE;
    else if (colNum == 16)
        return PINK;
    else if (colNum == 17)
        return PURPLE;
    else
        return BLACK;
}

int lockBlock()
{
	Rectangle blocks[4] = { rec1, rec2, rec3, rec4 };
    for (int i = 0; i < 4; i++)
    {
        int gridX = (int)(blocks[i].x - 280) / move;
        int gridY = (int)(blocks[i].y) / move;

        if (gridX >= 0 && gridX < boardWidth && gridY >= 0 && gridY < boardHeight)
        {
            board[gridY][gridX][0] = 1;
			board[gridY][gridX][1] = colNum;
        }
    }
    posX = 11 * move;
    posY = 0;
	randomNum = rand() % 8;
	return 0;
}

int tetrisO(int startposX)
{
	colNum = 11;
	color = getColor(colNum);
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
int tetrisI(int startposX)
{
	colNum = 12;
	color = getColor(colNum);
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
int tetrisS(int startposX)
{
	colNum = 13;
	color = getColor(colNum);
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
int tetrisZ(int startposX)
{
	colNum = 14;
	color = getColor(colNum);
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
int tetrisL(int startposX)
{
	colNum = 15;
	color = getColor(colNum);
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
int tetrisJ(int startposX)
{
	colNum = 16;
	color = getColor(colNum);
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
int tetrisT(int startposX)
{
	colNum = 17;
	color = getColor(colNum);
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
	Rectangle blocks[4] = { rec1r, rec2r, rec3r, rec4r };
	for (int i = 0; i < 4; i++)	
	{
		int gridX = (int)(blocks[i].x - 280) / move;
    	int gridY = (int)(blocks[i].y) / move;
		if (board[gridY][gridX][0] == 1)
		{
			return false;
		}
	}	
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
	Rectangle blocks[4] = { rec1d, rec2d, rec3d, rec4d };
	for (int i = 0; i < 4; i++)	
	{
		int gridX = (int)(blocks[i].x - 280) / move;
    	int gridY = (int)(blocks[i].y) / move;
		if (board[gridY][gridX][0] == 1)
		{
			return false;
		}
	}	
	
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
	Rectangle blocks[4] = { rec1l, rec2l, rec3l, rec4l };
	
	for (int i = 0; i < 4; i++)	
	{
		int gridX = (int)(blocks[i].x - 280) / move;
    	int gridY = (int)(blocks[i].y) / move;
		if (board[gridY][gridX][0] == 1)
		{
			return false;
		}
	}	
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
		lastX = posX;
		posX += move;
	}
	if (IsKeyPressed(KEY_A) && left)
	{
		lastX = posX;
		posX += -move;
	}
	if (IsKeyPressed(KEY_S) && down)
	{
		lastY = posY;
		posY += move;
	}
	return 0;
}
int gravity()
{
	if (frame%gravitystrength == 0 && raycastD())
		{
			lastY = posY;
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
int drawBoard()
{
    for (int y = 0; y < boardHeight; y++)
    {
        for (int x = 0; x < boardWidth; x++)
        {
            if (board[y][x][0] == 1)
            {
                DrawRectangle(280 + (x * move),y * move,width, height, getColor(board[y][x][1]));
            }
        }
    }
	return 0;
}

int spawnTetris()
{
	if (randomNum == 0)
	{
		tetrisO(startposX);
	}
	if (randomNum == 1)
	{
		tetrisI(startposX);
	}
		if (randomNum == 2)
	{
		tetrisS(startposX);
	}
		if (randomNum == 3)
	{
		tetrisZ(startposX);
	}
		if (randomNum == 4)
	{
		tetrisL(startposX);
	}
		if (randomNum == 5)
	{
		tetrisJ(startposX);
	}
		if (randomNum == 6)
	{
		tetrisT(startposX);
	}

	return 0;
}

int clearRow()
{
    int row = 0;
	for (int y = 0; y < boardHeight; y++)
    {
		row = 0;
		for (int x = 0; x < boardWidth; x++)
        {
			if (board[y][x][0] == 1)
			{
				row +=1;
			}
			else
			{
				row = 0;
			}
			if (row == 10)
			{
				break;
			}    
		}
		if (row == 10)
		{
			for (int x = 0; x < boardWidth; x++)
			{
				board[y][x][0] = 0;
			}
		}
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
		drawBoard();
		right = bool(raycastR());
		left =  bool(raycastL());
		down = bool(raycastD());
		userInput(right, left, down);
		gravity();

		
		spawnTetris();

		collision();
		
		//Tetris colNum staying still
		if (posY != lastY)
		{
			statTimer = 0;
			lastY = posY;
		}
		else
		{
			statTimer += 1;
		}
		if (statTimer >= 100)
		{
			lockBlock();
			clearRow();
			statTimer = 0;
		}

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

		std::string strstatTimer = std::to_string(statTimer);
		const char * cstrstatTimer = strstatTimer.c_str();
		DrawText(cstrstatTimer, 800,300,20,WHITE);
		
		/*std::string strleft = std::to_string(left);
		const char * cstrleft = strleft.c_str();
		DrawText(cstrleft, 750,400,20,ORANGE);*/

		
		// end the frame and get ready for the next one  (display frame, poll input, etc...)
		EndDrawing();
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
