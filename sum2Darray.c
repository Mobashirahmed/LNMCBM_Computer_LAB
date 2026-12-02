#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j, sum = 0;
    int a[3][3];
    // clrscr();

    printf("Enter the elements\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            sum += a[i][j];
        }
    }
    printf("SUM = %d", sum);

    getch();
    return 0;
}