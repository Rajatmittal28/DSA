#include<stdio.h>
void main()
{
    int i,size,min;
    int a[100];
    scanf("%d",&size);
    for(i=0;i<size;i++)
    scanf("%d",&a[i]);
    min=a[0];
    for(i=1;i<size;i++)
    {
        if(a[i]>min)
        a[i]=min;
    }
    printf("%d",min);
}
