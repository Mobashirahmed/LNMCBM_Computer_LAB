#include<stdio.h>
#include<conio.h>

int factorial(int n);

int main()
{
    int num;
    // clrscr();

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("\nFactorial of %d is not possible.", num);
    }
    else
    {
        printf("\nFactorial of %d is %d", num, factorial(num));
    }

    getch();
    return 0;
}

int factorial(int n)
{
    int i, fact = 1;
    
    for(i=1; i<=n; i++)
    {
        fact *= i;
    }

    return fact;
}