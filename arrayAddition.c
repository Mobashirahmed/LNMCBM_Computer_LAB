#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N;
    int a[50], b[50], c[50];
    // clrscr();

    // printf("Enter the number of elements of an Array: ");
    scanf("%d", &N);

    // printf("Enter the elements of first array\n");
    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }
    // printf("Enter the elements of another array\n");
    for(i=0; i<N; i++)
    {
        scanf("%d", &b[i]);
    }
    // printf("Sum of arrays\n");
    for(i=0; i<N; i++)
    {
        c[i] = a[i] + b[i];
        printf("%d ", c[i]);
    }

    getch();
    return 0;
}