#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N, max, min;
    int a[50];
    // clrscr();

    scanf("%d", &N);

    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];
    for(i=0; i<N; i++)
    {
        if(a[i]>max)
        {
            max = a[i];
        }
    }

    min = a[0];
    for(i=0; i<N; i++)
    {
        if(a[i]<min)
        {
            min = a[i];
        }
    }

    printf("Maximum value is %d\n", max);
    printf("Minimum value is %d\n", min);

    getch();
    return 0;
}