#include<stdio.h>
#include<conio.h>

float sum(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float div(float a, float b);

int main()
{
    float num1, num2;
    char op;
    // clrscr();

    printf("Enter a operator: ");
    scanf("%c", &op);

    printf("Enter two numbers: ");
    scanf("%f%f", &num1, &num2);

    switch(op)
    {
        case '+':
            printf("%.2f", sum(num1,num2));
            break;
        case '-':
            printf("%.2f", sub(num1,num2));
            break;
        case '*':
            printf("%.2f", mul(num1,num2));
            break;
        case '/':
            if (num2 == 0)
            {
                printf("Error! Division by zero.");
            }
            else
            {
                printf("%.2f", div(num1,num2));
            }
            break;
        
        default:
            printf("Invalid operator.");
            break;
    }

    getch();
    return 0;
}

float sum(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float div(float a, float b)
{
    return a / b;
}