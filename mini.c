#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define ROWS 20
#define COLS 40

char screen[ROWS][COLS];

void clearscreen()
{
    int i,j;
    for(i=0;i<ROWS;i++)
    {
        for(j=0;j<COLS;j++)
        {
            screen[i][j]='_';
        }
    }
}
void displayScreen()
{
    int i,j;
    for(i=0;i<ROWS;i++)
    {
        for(j=0;j<COLS;j++)
        {
            printf("%c",screen[i][j]);
        }
        printf("\n");
    }
}
void putPixel(int x,int y,char ch)
{
    if(x>=0 && x<ROWS && y>=0 && y<COLS)
    {
        screen[y][x]=ch;
    }
}
void drawlLine(int x1,int y1,int x2, int y2)
{
    int dx=abs(x2-x1);
    int dy=abs(y2-y1);
    int steps,i;

    float xInc, yInc,x,y;

    if(dx>dy)
    {
        steps=dx;
    }
    else
    {
        steps=dy;
    }
    xInc=(float)(x2-x1)/steps;
    yInc=(float)(y2-y1)/steps;
    x=x1;
    y=y1;
    for(i=0;i<steps;i++)
    {
        putPixel(round(x),round(y),'*');
        x+=xInc;
        y+=yInc;
    }
}
int main(){
    clearscreen();
    drawlLine(2,3,30,15);
    displayScreen();
    return 0;
}