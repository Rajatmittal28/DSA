#include<stdio.h>
int main()
{
    int a[100];
    int i,size;
    int *j;
    scanf("%d",&size);
     j=&a;
    for(i=0;i<size;i++)
    scanf("%d",&a[i]);
    for(i=0;i<size;i++)
    {
    
    printf("%u   %d   \n",j,*j);
    j++;
    }
}