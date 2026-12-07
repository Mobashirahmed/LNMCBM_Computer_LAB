#include<stdio.h>
#include<conio.h>
#define PI 3.14

float area();

int main()
{
    // clracr();

    printf("Arae = %.2f\n", area());

    getch();
    return 0;
}

float area()
{
    float r;

    printf("Enter radius: ");
    scanf("%f", &r);
    
    return PI * r * r;
}