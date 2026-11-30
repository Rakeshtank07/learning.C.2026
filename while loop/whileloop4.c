#include<stdio.h>
#include<conio.h>
int main()
{
    int a = 5, b;
    while (a >= 1)
    {
        b = 1;
        while( b <= a)
        {
            printf("%d",a);
            b++;
          
        }
        printf("\n");
        a--;
    }
    
    return 0;

}