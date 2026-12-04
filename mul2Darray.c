#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j, k;
    int a[2][3], b[3][2], c[2][2];
    // clrscr();

    printf("Enter elements in 1st 2X3 array\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements in 2nd 3X2 array\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    // Calculating their product
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            c[i][j] = 0;
            for(k=0; k<3; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("Their PRODUCT\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    getch();
    return 0;
}