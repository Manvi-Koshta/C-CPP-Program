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
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("sorted array");
    for(i=0;i<=n;i++)
    {
        printf("%d",a[i]);
    }
}

 