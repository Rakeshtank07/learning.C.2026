#include<stdio.h>
#include<conio.h>

int main()
{

    int mark[5];
    int a;
    for (a=0; a<5; a++)
    {
        printf("Enter array element = ");
        scanf("%d",&mark[a]);
    }
    
    printf(" ALL NUMBERS : ");

    for ( a=0; a<5; a++)
    {
        printf("\n%d",mark[a]);
    }
    

    return 0;
}