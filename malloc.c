#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,n;
    printf("enter the number of integers:");
    scanf("%d",&n);
    int *ptr=(int *)malloc(n*sizeof(int));
    if(ptr==NULL)
    {
        printf("memory not avilable");
        exit(1);
    }
    for(i=0;i<n;i++)
    {
        printf("enter an integers:");
        scanf("%d",ptr+i);
    }
    for(i=0;i<n;i++)
    {
        printf("%d\n",*(ptr+i));
       
    }
     return 0;
}
