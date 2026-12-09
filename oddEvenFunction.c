#include<stdio.h>
#include<conio.h>

void check(int n);

int main()
{
    int num;
    // clrscr();

    printf("Enter a number: ");
    scanf("%d", &num);

    check(num);

    getch();
    return 0;
}

void check(int n)
{
    if (n % 2 == 0)
    {
        printf("%d is Even.", n);
    }
    else
    {
        printf("%d is Odd.", n);
    }
}