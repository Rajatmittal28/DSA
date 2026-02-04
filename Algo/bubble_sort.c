#include<stdio.h>                                      //time complexcity == n^2 == n*n ;
int main()
{
    int i,round,size,temp;
    int a[100];
    printf("enter size: ");
    scanf("%d",&size);

    printf("enter array elements: ");
    for(i=0;i<size;i++)
    scanf("%d",&a[i]);
    
    for(round=1;round<=size-1;round++)
    {
        for(i=0;i<=size-1-round;i++)           /*  main condition         i<=size-1-round; */
        {
            if(a[i]>a[i+1])
            {
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            } 
        }
    }
    for(i=0;i<size;i++)
    printf("%d ",a[i]);
}     
