#include<stdio.h>
#include<conio.h>

int digitSum(int n);

int main()
{
    int num;
    // clrscr();

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\nSum of its digit = %d", digitSum(num));

    getch();
    return 0;
}

int digitSum(int n)
{
    int sum = 0, digit;

    while(n != 0)
    {
        digit = n % 10;
        sum += digit;
        n /= 10;
    }

    return sum;
}