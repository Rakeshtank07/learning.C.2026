#include<stdio.h>
#include<conio.h>
int main()
{
    int num[5],a,pos,neg;
    pos =0;
    neg =0;
    for(a=0; a<5; a++)
    {
        printf("Enter array element : ");
        scanf("%d",&num[a]);
    }
    for(a=0; a<5; a++)
    {
        if(num[a]>0)
            pos=pos+1;
        else
            neg=neg+1;
    }
    printf("positive=%d,negative=%d",pos,neg);
return 0;
}