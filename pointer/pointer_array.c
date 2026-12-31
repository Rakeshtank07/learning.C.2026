#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[5] = {10,20,30,40,50};
    int *poi = arr;

    //variable print 

    for (int i=0; i<5; i++){
        printf("%d\n",*(poi + i));
    }

    //address print 

    for (int i=0; i<5; i++){
        printf("%p\n",*(poi + i));
    }
    return 0;
}