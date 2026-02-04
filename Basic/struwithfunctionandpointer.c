#include<stdio.h>
void fun(char *,int ,int );
int main()
{
    struct book 
    {
        char name[100];
        int pages;
        int price;
    };
    struct book b ={ "r d sharma",800,200};
    fun(&b.name,b.pages,b.price);
}
void fun (char *t,int a,int b)
{
    printf("%s  %d  %d ",t,a,b);
}