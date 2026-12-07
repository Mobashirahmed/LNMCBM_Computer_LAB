#include<stdio.h>
#include<conio.h>

int sum();

int main()
{
    // clrscr();

    printf("Sum = %d", sum());

    getch();
    return 0;
}

int sum()
{
    // int a = 10;
    // int b = 20;
    // int c = a + b;

    int a, b, c;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    c = a + b;
    
    return c;
}