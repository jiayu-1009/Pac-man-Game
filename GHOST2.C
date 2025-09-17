#include<graphics.h>
void main()
{
int gdriver=DETECT;
int gmode;
initgraph(&gdriver,&gmode,"c:\\borlandc\\bgi");

setcolor(YELLOW);
// setfillstyle(SOLID_FILL,YELLOW);
circle(100,100,50);
fillellipse(78,92,10,14);
fillellipse(122,92,10,14);
line(70,127,80,117);
line(80,117,90,127);
line(90,127,100,117);
line(100,117,110,127);
line(110,127,120,117);
line(120,117,130,127);
setcolor(BLACK);
circle(73,100,7);
circle(117,100,7);
setcolor(YELLOW);
line(50,100,50,175);
line(150,100,150,175);
line(50,175,63,160);
line(63,160,75,175);
line(75,175,88,160);
line(88,160,100,175);
line(100,175,113,160);
line(113,160,125,175);
line(125,175,138,160);
line(138,160,150,175);








getch();
closegraph();
}