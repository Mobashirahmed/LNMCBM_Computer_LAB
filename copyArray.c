#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N;
    int a[50], b[50];
    // clrscr();

    scanf("%d", &N);

    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }

    // Copying elements of array a[] in array b[]
    for(i=0; i<N; i++)
    {
        b[i] = a[i];
    }
    // Printing Array b[]
    for(i=0; i<N; i++)
    {
        printf("%d ", b[i]);
    }

    getch();
    return 0;
}