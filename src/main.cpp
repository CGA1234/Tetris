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
#include <ctime>

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir

int posX = 500;
int posY = 0;
int blockWidth = 40;
int blockHeight = 40;
int frame = 100;
int move = 40; // how much a tile moves by, a unit of space in between squares
int lastX;
int lastY;
int statTimer;
int startposX = 400;
int colNum;
int currentRandomNum;
int randomNum;
int gravitystrength = 60;
int clearedY;
int linesCleared;
bool right;
bool left;
bool down;

std::string strblock = "0";

Rectangle rec1;
Rectangle rec2;
Rectangle rec3;
Rectangle rec4;
Rectangle rec1stat;
Rectangle rec2stat;
Rectangle rec3stat;
Rectangle rec4stat;


Rectangle tetrisBlocks[4] = { rec1, rec2, rec3, rec4 };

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
	randomNum = rand() % 7;
	return 0;
}

int tetrisO(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 11;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	rec2 = {float(posX+move), float(posY+move), float(width), float(height)};
	rec3 = {float(posX+move), float(posY), float(width), float(height)};
	rec4 = {float(posX), float(posY+move), float(width), float(height)}; 
	return 11;
}
int tetrisI(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 12;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	rec2 = {float(posX), float(posY+move), float(width), float(height)};
	rec3 = {float(posX), float(posY+(2*move)), float(width), float(height)};
	rec4 = {float(posX), float(posY+(3*move)), float(width), float(height)};
	return 12;
}
int tetrisS(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 13;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	rec2 = {float(posX-move), float(posY), float(width), float(height)};	
	rec3 = {float(posX), float(posY-move), float(width), float(height)};  
	rec4 = {float(posX+(move)), float(posY-move), float(width), float(height)};   
	return 13;
}
int tetrisZ(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 14;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};     
	rec2 = {float(posX+move), float(posY), float(width), float(height)};	
	rec3 = {float(posX), float(posY-move), float(width), float(height)};
	rec4 = {float(posX-(move)), float(posY-move), float(width), float(height)};
	return 14;
}
int tetrisL(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 15;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)}; 
	rec2 = {float(posX), float(posY-move), float(width), float(height)};
	rec3 = {float(posX), float(posY+(move)), float(width), float(height)};
	rec4 = {float(posX+move), float(posY+(move)), float(width), float(height)};
	return 15;
}
int tetrisJ(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 16;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};    
	rec2 = {float(posX), float(posY-(move)), float(width), float(height)};
	rec3 = {float(posX), float(posY+move), float(width), float(height)};
	rec4 = {float(posX-move), float(posY+(move)), float(width), float(height)};
	return 16;
}
int tetrisT(int startposX, float xPos, float yPos, float width, float height)
{
	colNum = 17;
	color = getColor(colNum);
	if (posY<40)
	{
	posX = startposX;
	}
	rec1 = {float(posX), float(posY), float(width), float(height)};
	rec2 = {float(posX-move), float(posY), float(width), float(height)}; 
	rec3 = {float(posX+move), float(posY), float(width), float(height)};  
	rec4 = {float(posX), float(posY+move), float(width), float(height)};
	return 17;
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

int gravity()
{
	if (frame%gravitystrength == 0 && raycastD())
		{
			lastY = posY;
			posY += move;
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
                DrawRectangle(280 + (x * move),y * move, blockWidth, blockHeight, getColor(board[y][x][1]));
            }
        }
    }
	return 0;
}

int spawnTetris(int startpos, int xPos, int yPos, int width, int height)
{
	if (currentRandomNum == 0)
	{
		tetrisO(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 1)
	{
		tetrisI(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 2)
	{
		tetrisS(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 3)
	{
		tetrisZ(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 4)
	{
		tetrisL(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 5)
	{
		tetrisJ(startpos, xPos, yPos, width, height);
	}
	if (currentRandomNum == 6)
	{
		tetrisT(startpos, xPos, yPos, width, height);
	}
	currentRandomNum = randomNum;
	return 0;
}

int clearRow()
{
    for (int y = boardHeight - 1; y >= 0; y--)
    {
        bool full = true;
        for (int x = 0; x < boardWidth; x++)
        {
            if (board[y][x][0] == 0)
            {
                full = false;
                break;
            }
        }
        if (full)
        {
            linesCleared += 1;
			for (int row = y; row > 0; row--)
            {
                for (int x = 0; x < boardWidth; x++)
                {
                    board[row][x][0] = board[row - 1][x][0];
                    board[row][x][1] = board[row - 1][x][1];
                }
            }
            for (int x = 0; x < boardWidth; x++)
            {
                board[0][x][0] = 0;
                board[0][x][1] = 0;
            }
            y++;
        }
    }
    return 0;
}

int getTetrisBlock(char num)
{
	if (num == 11)
	{
		strblock = "O";
	}
	if (num == 12)
	{
		strblock = "I";
	}
	if (num == 13)
	{
		strblock = "S";
	}
	if (num == 14)
	{
		strblock = "Z";
	}
	if (num == 15)
	{
		strblock = "L";
	}
	if (num == 16)
	{
		strblock = "J";
	}
	if (num == 17)
	{
		strblock = "T";
	}
	return 0;
}


int rotate()
{
    int offsets[4][2];

    Rectangle blocks[4] = { rec1, rec2, rec3, rec4 };

    for (int i = 0; i < 4; i++)
    {
        offsets[i][0] = (blocks[i].x - rec1.x) / move;
        offsets[i][1] = (blocks[i].y - rec1.y) / move;
    }

    Rectangle rotated[4];

    for (int i = 0; i < 4; i++)
    {
        int newX = -offsets[i][1];
        int newY = offsets[i][0];

        rotated[i] = {
            rec1.x + newX * move,
            rec1.y + newY * move,
            float(blockWidth),
            float(blockHeight)
        };
    }
    for (int i = 0; i < 4; i++)
    {
        if (!CheckCollisionRecs(rotated[i], border))
            return 0;

        int gridX = (int)(rotated[i].x - 280) / move;
        int gridY = (int)(rotated[i].y) / move;

        if (gridX < 0 || gridX >= boardWidth ||
            gridY < 0 || gridY >= boardHeight)
            return 0;

        if (board[gridY][gridX][0] == 1)
            return 0;
    }

    rec1 = rotated[0];
    rec2 = rotated[1];
    rec3 = rotated[2];
    rec4 = rotated[3];

    posX = rec1.x;
    posY = rec1.y;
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
	if (IsKeyPressed(KEY_SPACE))
	{
		rotate();
	}	
	return 0;
}

int drawTetris()
{
	DrawRectangleRec(rec1, color);
    DrawRectangleRec(rec2, color);
    DrawRectangleRec(rec3, color);
    DrawRectangleRec(rec4, color);
    return 0;
}


int updateTetris()
{
    int changeX = posX - (int)rec1.x;
    int changeY = posY - (int)rec1.y;

    rec1.x += changeX;
    rec2.x += changeX;
    rec3.x += changeX;
    rec4.x += changeX;

    rec1.y += changeY;
    rec2.y += changeY;
    rec3.y += changeY;
    rec4.y += changeY;
	return 0;
}


int main ()
{
	srand(time(0)); //random num when program runs
	currentRandomNum = rand() % 7;
	spawnTetris(startposX, posX, posY, blockWidth, blockHeight);
	randomNum = rand() % 7;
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
		updateTetris();
		getTetrisBlock(colNum);
		drawTetris();
		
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
		if (statTimer >= 60)
		{
			lockBlock();
			clearRow();
    		spawnTetris(startposX, posX, posY, blockWidth, blockHeight);
			statTimer = 0;
		}

		//hud
		frame += 1;
		std::string strframe = "The time is: " + std::to_string(frame);
		const char * cstrframe = strframe.c_str();
		DrawText(cstrframe, 100,50,20,WHITE);
		
		std::string strlinesCleared = "Score: " + std::to_string(linesCleared);
		const char * cstrlinesCleared = strlinesCleared.c_str();
		DrawText(cstrlinesCleared, 100,100,20,WHITE);
		
		/*std::string strposY = std::to_string(posY);
		const char * cstrposY = strposY.c_str();
		DrawText(cstrposY, 800,200,20,WHITE);

		std::string strstatTimer = std::to_string(statTimer);
		const char * cstrstatTimer = strstatTimer.c_str();
		DrawText(cstrstatTimer, 800,300,20,WHITE);
		
		const char * cstrblock = strblock.c_str();
		DrawText(cstrblock, 800,400,20,ORANGE);		

		std::string strleft = std::to_string(left);
		const char * cstrleft = strleft.c_str();
		DrawText(cstrleft, 750,400,20,ORANGE);*/

		
		// end the frame and get ready for the next one  (display frame, poll input, etc...)
		EndDrawing();
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
