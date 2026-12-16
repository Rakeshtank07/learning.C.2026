#include<stdio.h>
#include<conio.h>

int main()
{
    int num[]={90,80,70,60,50,40,30,20,10};

    int size=sizeof(num) / sizeof (num[0]); 
    int i;
    for ( i=0;  i<size; i++)
    {
        printf("%d\n",num[i]);
    }
    
    return 0;
}