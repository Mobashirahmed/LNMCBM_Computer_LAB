#include<stdio.h>
#include<conio.h>

int largest(int a, int b, int c);

int main()
{
    int num1, num2, num3, max;
    // clrscr();

    printf("Enter three numbers\n");
    scanf("%d%d%d", &num1, &num2, &num3);

    max = largest(num1,num2,num3);

    printf("%d is largest.", max);

    getch();
    return 0;
}

int largest(int a, int b, int c)
{
    if (a > b)
    {
        if (a > c)
        {
            return a;
        }
        else
        {
            return c;
        }
    }
    else
    {
        if (b > c)
        {
            return b;
        }
        else
        {
            return c;
        }
    }
}