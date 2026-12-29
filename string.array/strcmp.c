#include<stdio.h>
#include<string.h>

int main()
{
    char name1[20],name2[20];

    printf("Enter your name : ");
    gets(name1);

    printf("Enter your name : ");
    gets(name2);

    if(strcmp(name1,name2)==0)
        printf("Name are same");
    else
        printf("Name are not same");


}