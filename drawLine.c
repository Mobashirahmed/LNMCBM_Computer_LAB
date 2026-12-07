#include<stdio.h>
#include<conio.h>

void drawLine();

int main()
{
    // clrscr();

    printf("Drawing a line using function:\n");

    drawLine();

    getch();
    return 0;
}

void drawLine()
{
    int i;
    for(i=1; i<=147; i++)
    {
        printf("_");
    }
}