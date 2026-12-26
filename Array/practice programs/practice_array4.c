#include<stdio.h>
#include<conio.h>
int main()
{
    
    int n,a[100],i,largest,sum;

    

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);

    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
   
    sum = a[1] + a[n-2];

    printf("Sum = %d", sum);  
    return 0;
} 
