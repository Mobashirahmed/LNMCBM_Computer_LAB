#include<stdio.h>
#include<conio.h>

void greet();
int sum();
void data(int num);
int mul(int a, int b);

int main()
{
    // clrscr();

    greet();
    printf("Sum = %d\n", sum());
    data(10);
    printf("Product = %d\n", mul(5,4));

    getch();
    return 0;
}

void greet()
{
    printf("Hello! Function.\n");
}

int sum()
{
    int a = 10, b = 20;
    return a + b;
}

void data(int num)
{
    printf("The number is %d\n", num);
}

int mul(int a, int b)
{
    return a * b;
}