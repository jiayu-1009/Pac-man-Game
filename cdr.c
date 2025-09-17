#include <stdio.h>
#include <conio.h> 
#include <stdlib.h>
#include <time.h>
#include <dos.h>
#include <graphics.h>

#define ROW 21
#define COL 20

#define BLANK ' '
#define WALL '#'
#define DOT '.'
#define PACMAN 'O'
#define GHOST 'X'
#define bigdot '*'

#define UP 1
#define DOWN 2
#define LEFT 3
#define RIGHT 4


#define PACMAN_ROW 1
#define PACMAN_COL 1
#define GHOST_ROW 8
#define GHOST_COL 9
int count=0;
int mode=0;
int direction=4;
int modetime=0;
int score = 0;
int direction_h=1;
int pacman_row = PACMAN_ROW, pacman_col = PACMAN_COL;
int ghost_row = GHOST_ROW, ghost_col = GHOST_COL;
char map[21][20]={
'#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#',
'#','.','.','.','.','.','.','.','.','#','.','.','.','.','.','.','.','.','.','#',
'#','.','#','#','#','.','#','#','.','#','.','#','#','.','#','#','#','#','.','#',
'#','.','#','#','#','.','#','#','.','.','.','#','#','.','.','.','*','#','.','#',
'#','.','.','.','.','.','.','.','.','#','.','.','.','.','#','#','.','#','.','#',
'#','.','#','#','#','.','#','#','#','#','#','#','.','.','.','#','.','.','.','#',
'#','.','.','.','.','.','.','.','.','.','.','.','.','#','.','#','#','#','.','#',
'#','.','#','.','.','#','.','#','#','.','#','#','.','#','.','.','.','.','.','#',
'#','.','#','.','#','#','.','#','.','.','.','*','.','#','#','#','#','#','.','#',
'#','.','#','.','#','.','.','#','#','#','#','#','.','.','#','.','.','.','.','#',
'#','.','#','#','#','.','.','.','.','.','.','.','.','.','#','#','#','#','.','#',
'#','.','.','.','#','#','#','.','#','#','#','.','#','#','#','.','.','.','.','#',
'#','#','#','.','#','.','#','.','.','.','.','.','#','.','.','.','.','#','#','#',
'#','.','*','.','.','.','#','.','.','#','.','.','#','.','#','#','*','.','.','#',
'#','.','#','#','#','.','#','.','#','#','#','.','#','.','.','.','.','#','.','#',
'#','.','.','.','#','.','.','.','.','#','.','.','.','.','#','#','#','#','.','#',
'#','#','#','.','#','.','#','#','#','#','#','#','#','.','.','.','.','#','.','#',
'#','.','.','.','#','.','#','.','.','#','.','.','.','.','#','#','.','.','.','#',
'#','.','#','#','#','.','#','#','.','#','.','#','#','#','#','.','.','#','.','#',
'#','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','#',
'#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#','#'
};


void drawwall(int i,int j){
int x=120+j*20;
int y=40+i*20;
 setfillstyle(SOLID_FILL,BLUE);
setcolor(WHITE);
setlinestyle(0XFFFF,0X00FF,2);
  bar(x,y,x+20,y+20);
  rectangle(x,y,x+18,y+18);
}

void drawpea(int i,int j){
void background(int i,int j);
int x=120+j*20;
int y=40+i*20;
background(i,j);

setfillstyle(SOLID_FILL,YELLOW);
setcolor(YELLOW);
bar(x+9,y+9,x+10,y+10);
}



void drawman(int count,int direction,int i,int j){
int x=120+j*20;
int y=40+i*20;
if(mode==0){
setfillstyle(SOLID_FILL,YELLOW);
fillellipse(x+10,y+10,9,9);
setcolor(BLACK);
switch (direction)
{
	case 1:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,45,135,10);
	break;
	case 2:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,225,315,9);
	break;
	case 3:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,135,225,10);
	break;
	case 4:setfillstyle(SOLID_FILL,BLACK);

pieslice(x+10,y+10,0,45,9);
pieslice(x+10,y+10,315,360,9);

	break;

}
if (count%30==0)
{
	setfillstyle(SOLID_FILL,YELLOW);
fillellipse(x+10,y+10,9,9);
}
}

if(mode==1){
setfillstyle(SOLID_FILL,RED);
fillellipse(x+10,y+10,9,9);
setcolor(BLACK);
switch (direction)
{
	case 1:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,45,135,10);
	break;
	case 2:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,225,315,9);
	break;
	case 3:setfillstyle(SOLID_FILL,BLACK);
pieslice(x+10,y+10,135,225,10);
	break;
	case 4:setfillstyle(SOLID_FILL,BLACK);

pieslice(x+10,y+10,0,45,9);
pieslice(x+10,y+10,315,360,9);

	break;

}
if (count%30==0)
{
	setfillstyle(SOLID_FILL,RED);
fillellipse(x+10,y+10,9,9);
}
}
}



void background(int i,int j){

int x=120+j*20;
int y=40+i*20;
setfillstyle(SOLID_FILL,BLACK);
bar(x+1,y+1,x+19,y+19);

}


void drawbigpea(int i,int j){
void background(int i,int j);
int x=120+j*20;
int y=40+i*20;
background(i,j);
 setfillstyle(SOLID_FILL,YELLOW);

fillellipse(x+10,y+10,2,2);

}
void drawmap()
{
	int i, j;

	for (i = 0; i < 21; i++)
	{
		for (j = 0; j < 20; j++)
		{
		if(map[i][j]=='#'){drawwall(i,j);}
		if(map[i][j]=='.'){drawpea(i,j);}
		if(map[i][j]=='*'){drawbigpea(i,j);}
		}

	}
}
void mend(int i,int j){
switch (map[i][j])
{
case '.':drawpea(i,j);
	break;
case ' ':background(i,j);
	break;
case '*':drawbigpea(i,j);
	break;
}



}

void drawghost(int i,int j){
int x=120+j*20;
int y=40+i*20;

if(mode==0){
//if you want to change color,alert this 1
setcolor(RED);
setfillstyle(SOLID_FILL,RED);
fillellipse(x+10,y+10,8,8);
bar(x+2,y+10,x+18,y+15);
pieslice(x+4,y+16,180,360,2);
pieslice(x+16,y+16,180,360,2);
//eye
setcolor(RED);
setfillstyle(SOLID_FILL,WHITE);
fillellipse(x-4.4+10,y-2+10,3,4);
fillellipse(x+4.4+10,y-2+10,3,4);
setcolor(BLACK);
setfillstyle(SOLID_FILL,BLACK);
fillellipse(x-5.4+10,y+9,2,1);
fillellipse(x+3.4+10,y+9,2,1);}

if(mode==1){
	setcolor(BLACK);
setfillstyle(SOLID_FILL,BLUE);
sector(x+10,y+10,0,180,9,10);
setcolor(BLUE);
pieslice(x+1,y+15,270,360,3);
pieslice(x+8,y+15,180,270,3);
pieslice(x+11,y+15,270,360,3);
pieslice(x+19,y+15,180,270,3);
bar(x+1,y+10,x+19,y+15);
setfillstyle(SOLID_FILL,WHITE);
bar(x+6,y+7,x+8,y+9);
bar(x+13,y+7,x+15,y+9);
setcolor(WHITE);
arc(x+5,y+14,10,160,2);
arc(x+10,y+14,0,180,2);
arc(x+15,y+14,0,160,2);
}

}
void move_pacman(int direction)
{


	switch (direction)
	{
	case UP:
		if (map[pacman_row - 1][pacman_col] != WALL)
		{	background(pacman_row,pacman_col);
			pacman_row--;
			drawman(0,direction,pacman_row,pacman_col);
		}
		break;
	case DOWN:
		if (map[pacman_row + 1][pacman_col] != WALL)
		{	background(pacman_row,pacman_col);
			pacman_row++;
			drawman(0,direction,pacman_row,pacman_col);
		}
		break;
	case LEFT:
		if (map[pacman_row][pacman_col - 1] != WALL)
		{	background(pacman_row,pacman_col);
		  pacman_col--;
			drawman(0,direction,pacman_row,pacman_col);
		}
		break;
	case RIGHT:
		if (map[pacman_row][pacman_col + 1] != WALL)
		{	background(pacman_row,pacman_col);
			pacman_col++;
			drawman(0,direction,pacman_row,pacman_col);
		}
		break;
	}

	if (map[pacman_row][pacman_col] == DOT)
	{	background(pacman_row,pacman_col);
		score++;
		map[pacman_row][pacman_col] = BLANK;
	}
	if (map[pacman_row][pacman_col] == '*')
	{	background(pacman_row,pacman_col);
		score+=5;
		map[pacman_row][pacman_col] = BLANK;
		mode=1;
		modetime=count;
	}
	




   // map[pacman_row][pacman_col] = PACMAN;
}


void move_ghost()
{

	int turn=0;

	switch (direction_h)
	{
	case UP:
		if (map[ghost_row - 1][ghost_col] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_row--;
		drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case DOWN:
		if (map[ghost_row + 1][ghost_col] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_row++;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case LEFT:
		if (map[ghost_row][ghost_col - 1] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_col--;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case RIGHT:
		if (map[ghost_row][ghost_col + 1] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_col++;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	}

while (turn==1)
{turn--;
direction_h=random(4)+1;

	switch (direction_h)
	{
	case UP:
		if (map[ghost_row - 1][ghost_col] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_row--;
		drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case DOWN:
		if (map[ghost_row + 1][ghost_col] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_row++;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case LEFT:
		if (map[ghost_row][ghost_col - 1] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_col--;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	case RIGHT:
		if (map[ghost_row][ghost_col + 1] != WALL)
		{mend(ghost_row,ghost_col);
			ghost_col++;
			drawghost(ghost_row,ghost_col);
		}
		else{turn++;}
		break;
	}


}



}


int is_game_over()
{ int i,j;
int pea=0;
	if (pacman_row == ghost_row &&pacman_col == ghost_col&&mode==0)
	{
		setfillstyle(SOLID_FILL,GREEN);
		bar(270,210,410,270);
		outtextxy(305,240,"GAME OVER");
		delay(1000);
		exit(0);
	}
	if (pacman_row == ghost_row &&pacman_col == ghost_col&&mode==1)
	{
		score+=20;
		mend(ghost_row,ghost_col);
		 drawman(count,direction,pacman_row,pacman_col);
		 ghost_row = 8, ghost_col = 9;
		 drawghost(ghost_row,ghost_col);
		 delay(200);
		 mend(ghost_row,ghost_col);
		  drawghost(ghost_row,ghost_col);
		  mend(ghost_row,ghost_col);
		delay(200);
		drawghost(ghost_row,ghost_col);

	}
	
    for (i = 0; i < ROW; i++)
	{
		for (j = 0; j < COL; j++)
		{
			if (map[i][j] == DOT||map[i][j]=='*')
			{
				pea++;
			}
		}
	}
	if(pea==0){setfillstyle(SOLID_FILL,GREEN);
		bar(270,210,410,270);
		outtextxy(305,240,"you win!!!");
		delay(1000);
		exit(0);}

	return 1;
}

int main()
{
	int gdriver=DETECT;
	int gmode;
	int dir;
	int direction=4;
	int direction_h=1;
	randomize();
	initgraph(&gdriver,&gmode,"c:\\borlandc\\bgi");
drawmap();
drawman(0,direction,pacman_row,pacman_col);
drawghost(ghost_row,ghost_col);
	while (1)
	{



	   if (kbhit())
		{
			if(bioskey())
			dir= getch();

			switch (dir)
			{
			case 'w':
			case 'W':
			case 72:
				direction = 1;
				break;
			case 's':
			case 'S':
			case 80:
				direction = 2;
				break;
			case 'a':
			case 'A':
			case 75:
				direction = 3;
				break;
			case 'd':
			case 'D':
			case 77:
				direction = 4;
				break;
			case 27:
				 exit(0);
			}
		}
		if(count%10==0){
	   move_pacman(direction);
	   drawman(count,direction,pacman_row,pacman_col);
		move_ghost();
					}

		is_game_over();
		delay(10);
		count++;
		if(count-modetime>1000){mode=0;}
	}

}
