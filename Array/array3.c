#include<stdio.h>
#include<conio.h>
 
int main()
{
    char name[][10]={"rakesh","dashrth","hirenbhai","raj","ravi"};
    int i;

    int size= sizeof(name) / sizeof(name[0]);
    
    printf("TOTAL NAME :%d\n",size);
    
    for (i = 0; i<size; i++)
        
        {
            printf("%s\n",name[i]);
        }
    
    return 0;
}