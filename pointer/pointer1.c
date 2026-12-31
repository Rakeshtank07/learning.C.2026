#include<stdio.h>
#include<conio.h>

int main ()
{
    int a=10;
    int *por =&a;

    printf("%p\n",&a);
    printf("%d\n",*por);
    printf("%p\n",*por);
    printf("%p\n",a);

    return 0;
}