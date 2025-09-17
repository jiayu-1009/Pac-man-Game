#include<graphics.h>
void main()
{
int gdriver=DETECT;
int gmode;
initgraph(&gdriver,&gmode,"c:\\borlandc\\bgi");

//if you want to change color, alert this 1
setcolor(GREEN);
setfillstyle(SOLID_FILL,GREEN);
fillellipse(100,100,50,50);
//eye
setcolor(BLACK);
setfillstyle(SOLID_FILL,WHITE);
fillellipse(78,100,12,20);
fillellipse(122,100,12,20);
setcolor(BLACK);
setfillstyle(SOLID_FILL,BLACK);
fillellipse(73,100,7,7);
fillellipse(117,100,7,7);

//if you want to change color, alert this 2
//right line and left line
setcolor(GREEN);
setfillstyle(SOLID_FILL,GREEN);
bar(51,100,55,120);
bar(145,100,149,120);
bar(51,121,149,175);

//the botton line
setcolor(BLACK);
setfillstyle(SOLID_FILL,BLACK);
fillellipse(55,160,27,25);
fillellipse(100,160,27,25);
fillellipse(145,160,27,25);


getch();
closegraph();
}