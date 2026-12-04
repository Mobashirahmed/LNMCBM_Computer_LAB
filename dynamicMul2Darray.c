#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j, k;
    int r1, r2, c1, c2;
    int a[10][10], b[10][10], c[10][10];
    // clrscr();

    printf("Enter the no. of rows and cols of 1st array: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter elements in 1st %dX%d array\n", r1, c1);
    for(i=0; i<r1; i++)
    {
        for(j=0; j<c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter the no. of rows and cols of 2nd array: ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements in 2nd %dX%d array\n", r2, c2);
    for(i=0; i<r2; i++)
    {
        for(j=0; j<c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    // Calculating the product
    if(c1==r2)
    {
        for(i=0; i<r1; i++)
        {
            for(j=0; j<c2; j++)
            {
                c[i][j] = 0;
                for(k=0; k<c1; k++)
                {
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        // Printing the array
        printf("\nPRODUCT\n");
        for(i=0; i<r1; i++)
        {
            for(j=0; j<c2; j++)
            {
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nTheir PRODUCT is not possible");
    }

    getch();
    return 0;
}