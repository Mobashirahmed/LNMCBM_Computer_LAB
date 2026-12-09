
/*
    Program Name: Draw a Circle
    Author: Mobashir Ahmed
    Language: C++
*/

#include <stdio.h>
#include <graphics.h>
#include <conio.h>

void drawCircle();

int main()
{
    int window;

    printf("Initializing graphics window...\n");

    window = initwindow(640, 480, "Circle Drawing");

    printf("Window ID: %d\n", window);

    setcurrentwindow(window);

    drawCircle();

    printf("Circle drawn. Press any key in graphics window.\n");

    getch();

    closegraph(window);

    return 0;
}

void drawCircle()
{
    setcolor(WHITE);
    circle(320, 240, 100);
}
