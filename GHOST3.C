#include<graphics.h>
void main()
{
int gdriver=DETECT;
int gmode;
initgraph(&gdriver,&gmode,"c:\\borlandc\\bgi");

//if you want to change color,alert this 1
setcolor(RED);
setfillstyle(SOLID_FILL,RED);
fillellipse(100,100,50,50);
//eye
setcolor(BLACK);
setfillstyle(SOLID_FILL,WHITE);
fillellipse(78,90,12,18);
fillellipse(122,90,12,18);
setcolor(BLACK);
setfillstyle(SOLID_FILL,BLACK);
fillellipse(73,100,7,7);
fillellipse(117,100,7,7);

//if you want to change color,alert this 2
//right line and left bar
setcolor(RED);
setfillstyle(SOLID_FILL,RED);
bar(51,100,55,120);
bar(145,100,149,120);
bar(51,121,149,175);

//the botton line
setcolor(BLACK);
setfillstyle(SOLID_FILL,BLACK);
fillellipse(55,160,27,25);
fillellipse(100,160,27,25);
fillellipse(145,160,27,25);

//scared mouth
setcolor(BLACK);
setlinestyle(SOLID_LINE,BLACK,3);
line(70,127,80,117);
line(80,117,90,127);
line(90,127,100,117);
line(100,117,110,127);
line(110,127,120,117);
line(120,117,130,127);

getch();
closegraph();
}