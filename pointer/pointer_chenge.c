#include<stdio.h>
#include<conio.h>
int  main()
{
    int a=10;
    int *poi =&a;

    printf("%d\n",a); // output | a=10

    *poi=20;  // chenge a number 

    printf("%d \n",a);


}