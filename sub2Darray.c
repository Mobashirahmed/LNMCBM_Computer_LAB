#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j;
    int a[2][3], b[2][3], c[2][3];
    // clrscr();

    printf("Enter elements in 1st array\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements in 2nd array\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    printf("Their DIFFERENCE\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            c[i][j] = b[i][j] - a[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    getch();
    return 0;
}