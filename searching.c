#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N, index, target, found = 0;
    int a[100];
    // clrscr();

    scanf("%d", &N);

    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    for(i=0; i<N; i++)
    {
        if(target==a[i])
        {
            found = 1;
            index = i;
        }
    }

    if(found)
    {
        printf("Element is found at index %d", index);
    }
    else
    {
        printf("Element NOT Found!!");
    }

    getch();
    return 0;
}