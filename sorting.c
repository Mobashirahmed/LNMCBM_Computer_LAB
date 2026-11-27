#include<stdio.h>
#include<conio.h>

int main()
{
    int i, j, N, temp;
    int a[100];
    // clrscr();

    scanf("%d", &N);

    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }
    // Sorting
    for(i=0; i<N; i++)
    {
        for(j=i+1; j<N; j++)
        {
            if(a[i]>a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Sorted Array\n");
    for(i=0; i<N; i++)
    {
        printf("%d ", a[i]);
    }

    getch();
    return 0;
}