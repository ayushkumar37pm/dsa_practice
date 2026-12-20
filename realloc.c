#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int *ptr=(int *)malloc(2*sizeof(int));
    if(ptr==NULL)
    {
        printf("memory not avilable ");
        exit(1);

    }
    printf("enter two numbers :");
    for(i=0;i<2;i++)
    {
        scanf("%d",ptr+i);
    }
    ptr=(int*)realloc(ptr,4*sizeof(int));
    if(ptr==NULL)
    {
        printf("memory not available!");
        exit(1);
    }
    printf("enter two more inters:");
    for(i=2;i<4;i++)
    {
        scanf("%d",ptr+i);
    }
    for(i=0;i<4;i++)
    printf("%d\n",*(ptr+i));
    return 0;

}