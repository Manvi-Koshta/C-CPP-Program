#include<stdio.h>
void main()
{
    int a[10],n,i,j,key;
    printf("enter a num of elements");
    scanf("%d",&n);
    printf("enter a elements of array");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);

    }
    for(i=1;i<=n;i++)
    {
        key=a[i];
        for(j=i-1;j>=0;j--)
        {
            if(a[j]>key)
            {
               a[j+1]=a[j];
            }
            else
             break;
        }
        a[j+1]= key;
    }
    printf("sorted array");
    for(i=0;i<=n;i++)
    {
        printf("%d",a[i]);
    }
}

 