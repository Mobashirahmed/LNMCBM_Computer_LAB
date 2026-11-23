#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N;
    // Declaring the Array
    int a[50];
    // clrscr();

    // printf("Enter the number of elements of an array: ");
    scanf("%d", &N);
    // Accepting the Array elements
    // printf("Enter the elements of array\n");
    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }

    // Printing the Array elements
    // printf("User 1D Array\n");
    for(i=0; i<N; i++)
    {
        printf("a[%d] = %d\n", i, a[i]);
        // printf("a[%d] -> %d\n", i, a[i]);
        // printf("%d ", a[i]);
    }

    getch();
    return 0;
}