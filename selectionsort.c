#include<stdio.h>
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
void selection_sort(int a[], int n)
{
int i,largest=0;
if (n==1)
{
    return;
}
for(i=1;i<n;i++)
{
    if(a[i] > a[largest]){
    largest = i;
    }
}
    if(largest < n-1)
    {
        swap(&a[largest], &a[n - 1]);
    }

    selection_sort(a,n-1);
}

int main()
{
    int n,i;
    printf(" enter number of element :");
    scanf("%d",&n);
    int a[n];
    printf("enter elements:");
    for( i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    selection_sort(a,n);
    printf("sorted array:");
    for(i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
    }
    return 0;
}