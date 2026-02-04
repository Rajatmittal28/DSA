//time complexcity == log(n);



#include<stdio.h>                               
int main()
{
    int i,size,l,n,u,m;
    int a[100];
    printf("Enter size");
    scanf("%d",&size);

    printf("Enter sorted array");
    for(i=0;i<size;i++)
    scanf("%d",&a[i]);

    printf("enter the number which you want to be search:");
    scanf("%d",&n);
    
    l=0;
    u=size-1;
    while(l<=u)
    {  
        m=(l+u)/2;
        if(n==a[m])
        {
            printf("search succesful at index %d",m);
            return 0;
        }
        else if(n>a[m])
            l=m+1;
        else
            u=m-1;
    }
    printf("search unsuccesful");
    return 0;                      
}



