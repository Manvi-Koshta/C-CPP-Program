#include<stdio.h>
class employee
{
    
    int salary ,bonus,id,total;
    
    public:
    employee(int,int,int);
    void clc();
    void output();
};
employee::employee(int x,int y,int z)
{
    id=x;
    salary=y;
    bonus=z;
}
void employee::clc()
{
 total = salary+bonus;
}
void employee::output()
{
    printf("employee id = %d",id);
    printf("\nsalary = %d",salary);
    printf("\nbonus = %d",bonus);
    printf("\ntotal salary=%d",total);
}
int main ()
{
    employee ob(13445,200000,40000);
    
    ob.clc();
    ob.output();
    return 0;
}