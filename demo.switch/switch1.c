#include<stdio.h>

int main()
{
    int num;
    printf("Enter Number 1 to 7 :");
    scanf("%d",&num);

    switch(num)
    {
        case 1:
        printf("MONDAY");
        break;

        case 2:
        printf("THUESDAY");
        break;

        case 3:
        printf("WENESDAY");
        break;

        case 4:
        printf("THURESDAY");
        break;

        case 5:
        printf("FRIDAY");
        break;

        case 6:
        printf("SATURDAY");
        break;

        case 7:
        printf("SUNDAY");
        break;
    }
    return 0;
}