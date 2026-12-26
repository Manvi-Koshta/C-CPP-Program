#include<stdio.h>
class rectangle
{
    int l;
    int b,area;
    public:
    rectangle(int,int);
    void clc();
    void output();
};
rectangle::rectangle(int x,int y)
{
    l=x;
    b=y;
}
void rectangle::clc()
{
   area = l*b;
}
void rectangle::output()
{
    printf("\narea of rectangle %d",area);
    
}
int main ()
{
    rectangle ob(2,4);
    
    ob.clc();
    ob.output();
    return 0;
}