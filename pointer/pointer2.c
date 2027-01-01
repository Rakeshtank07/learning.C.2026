//(copying variable values)

#include<stdio.h>
#include<conio.h>

int main()

{
    int a = 5;  
    int  *p = &a;
    int **pp = &p;
    printf("%d %d %d", a, *p, **pp);

return 0;
}