#include<stdio.h>                                           // time complaxcity== n^2== n*n in all type cases (means worst best avg);
int main()
{
    int i,size,temp,minindex,j;
    int arr[100]; 
    printf("Enter size");
    scanf("%d",&size);
    printf("Enter  array");
    for(i=0;i<size;i++)
    scanf("%d",&arr[i]);
    for(i=0;i<size-1;i++)
    {
        minindex=i;
        for(j=i+1;j<size;j++)
        {
            if(arr[minindex]>arr[j])
                minindex=j;
        }
        temp=arr[i];
        arr[i]=arr[minindex];  
        arr[minindex]=temp;
    }
    for(i=0;i<size;i++)
    printf("%d   ",arr[i]);
    return 0;
}
