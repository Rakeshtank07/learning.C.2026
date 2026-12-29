#include<stdio.h>
#include<string.h>  //header file for string functions
int main()
{
    char s1[20];

    printf("Enter your Name : ");
    gets(s1);

    printf("TOTAL ALFABAT : %d",strlen(s1));  // returns length of s1 in integer

    return 0;
 }