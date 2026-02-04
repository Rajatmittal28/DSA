#include<stdio.h>
int main()
{
    struct student 
    {
        char firstname[100];
        int age;
        int rollno;
    };
struct student1
{
    char lastname[100];
    int class;
    struct student s;
};
struct student1 s1={"mittal",13,"rajat",18,1087};
printf("%s %s %d %d %d ",s1.s.firstname,s1.lastname,s1.s.age,s1.s.rollno,s1.class);
}