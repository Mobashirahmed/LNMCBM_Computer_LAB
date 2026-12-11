#include<stdio.h>
#include<conio.h>

int power(int m, int n);

int main()
{
    int x, y;
    // clrscr();

    printf("Enter the value of m and n\n");
    scanf("%d%d", &x, &y);

    if (y < 0)
    {
        printf("\nError! power is NEGATIVE");
    }
    else
    {
        printf("\n%d to the power of %d is %d", x, y, power(x,y));
    }
    
    getch();
    return 0;
}

int power(int m, int n)
{
    int i, p = 1;

    for(i=1; i<=n; i++)
    {
        p *= m;
    }

    return p;
}