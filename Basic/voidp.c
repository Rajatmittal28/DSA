#include<stdio.h>
int main()
{
    int a=26;
    float b=34.356;
    void *p;
    int *q;
    q=(int *)p;
    p=&a;
    printf("%d",*p);
    /*    q=(int *)p;
    q=&a;
    printf("%d",*q);    */
}
