#include<stdio.h>
#include<conio.h>
int main()
{
    
    int n,a[100],i;

    float sum=0,average;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);

    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        sum =  sum += a[i];
    }

    average = sum/n;    


    printf("average of array element : %.2f",average);

    return 0;
} 
