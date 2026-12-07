#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
    int n;
    // clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Error! Number is NEGATIVE.");
    }
    else
    {
        printf("Its square root is %.2f.", sqrt(n));
    }

    getch();
    return 0;
}