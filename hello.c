#include<stdio.h>
void main()
{
    int a[10],n,i,l,h,mid,key;
    printf("enter a num of elements");
    scanf("%d",&n);
    printf("enter a elements of array");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);

    }
    printf("enter a elements to search");
    scanf("%d",&key);
    l=0;
    h=n-1;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]==key)
        {
          printf("elements found");
          break;
        }
        else if(a[mid]<key)
        {
            l=mid+1;
        }
        else
         h=mid-1;
             
    }
        
    if(l>h)
    {
      printf("element not found");
    }
    
}

 