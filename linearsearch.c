#include<stdio.h>
int main()
{
    int n,i,item;
    printf("enter size");
    scanf("%d",&n);
    int a[n];
    printf("enter element:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter searching items:");
    scanf("%d",&item);
    for(i=0;i<n;i++)
    {
        if(a[i]==item)
        {
            printf("item found at index %d",i);
            
        }
        if(i>=n)
        {
            printf("item not found");
            
        }
        

    }
return 0;
}