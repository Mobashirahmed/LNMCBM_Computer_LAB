#include<stdio.h>
#include<conio.h>

int main()
{
    int i, N;
    int a[50], odd[50] = {0}, even[50] = {0};
    // clrscr();

    scanf("%d", &N);

    for(i=0; i<N; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i=0; i<N; i++)
    {
        if(a[i]%2==0)
        {
            even[i] = a[i];
        }
        else
        {
            odd[i] = a[i];
        }
    }

    printf("EVEN\n");
    for(i=0; i<N; i++)
    {
        if(even[i]==0)
        {
            continue;
        }
        printf("%d ", even[i]);
    }
    printf("\nODD\n");
    for(i=0; i<N; i++)
    {
        if(odd[i]==0)
        {
            continue;
        }
        printf("%d ", odd[i]);
    }

    getch();
    return 0;
}