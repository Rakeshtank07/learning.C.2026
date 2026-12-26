#include<stdio.h>
#include<conio.h>
int main()
{
    
    int n,a[100],i,largest;

    

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);

    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
  
        largest = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    printf("Largest element = %d", largest);

    return 0;
} 
