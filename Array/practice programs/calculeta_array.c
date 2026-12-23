#include<stdio.h>
#include<conio.h>
int main()
{
    int a[50],i,n,sum=0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);

    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        sum =  sum += a[i];
    }

    printf("sum of array element : %d",sum);

    return 0;
}