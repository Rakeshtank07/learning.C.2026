#include<stdio.h>
#include<conio.h>
int main()
{
    
    int i,a[5],b[5];

    

    printf("Enter the number of elements: ");
    

    for(i=0; i<5; i++)
    {
        scanf("%d",&a[i]);
    }

    
   for(i = 0; i < 5; i++)
    {
        b[i] = a[i];
    }

    printf("Elements of second array are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}