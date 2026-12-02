#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j;
    int a[2][3];
    // clrscr();

    printf("Enter elements of 2X3 array:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nYour Array\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    
    getch();
    return 0;
}