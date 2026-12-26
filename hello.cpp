#include<stdio.h>
class operation
{
    
    int b,a,c,sum,sub,mul;
    float div;
    public:
    operation(int,int,int);
    void clc();
    void output();
};
operation::operation(int x,int y,int z)
{
    a=x;
    b=y;
    c=z;
}
void operation::clc()
{
   if(c==1)
   {
    sum=a+b;
   }
   if(c==2)
   {
    sub=a-b;
   }
   if(c==3)
   {
    mul=a*b;
   }
   if(c==4)
   {
    div=(float)a/b;
   }
}
void operation::output()
{
    if(c==1)
    {
      printf("sum = %d",sum);
    }
    if(c==2)
    {
        printf("sub = %d",sub);
    }
    if(c==3)
    {
        printf("mul = %d",mul);
    }
    if(c==4)
    {
        printf("div %f",div);
    }
}
int main ()
{
    operation ob(4,2,4);
    
    ob.clc();
    ob.output();
    return 0;
}