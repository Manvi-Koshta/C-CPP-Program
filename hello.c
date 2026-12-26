#include<stdio.h>
void main()
{
    int a[10],n,i,j,temp;
    printf("enter a num of elements");
    scanf("%d",&n);
    printf("enter a elements of array");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);

    }
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("sorted array");
    for(i=0;i<=n;i++)
    {
        printf("%d",a[i]);
    }
}

 