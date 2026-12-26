#include<stdio.h>
class student
{
    char name[100];
    float roll;
    public:
    student();
    void input();
    void output();
};
student::student()
{
    printf("enter student detail");
}
void student::input()
{
   printf ("\nenter a student name");
   scanf("%s",name);
   printf("\nenter a roll num");
   scanf("%f",&roll);
}
void student::output()
{
    printf("\nstudent name %s",name);
    printf("\nroll num %f",roll);
}
int main ()
{
    student ob;
    
    ob.input();
    ob.output();
    return 0;
}