#include<stdio.h>
#include<conio.h>

int main()
{
    int i;
    char name[5][10];
    // clrscr();

    printf("Enter five students name\n");
    for(i=0; i<5; i++)
    {
        scanf("%s", &name[i]);
    }
    printf("STUDENTS NAME\n");
    for(i=0; i<5; i++)
    {
        printf("%s\n", name[i]);
    }

    getch();
    return 0;
}