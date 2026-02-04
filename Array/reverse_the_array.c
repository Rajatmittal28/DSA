#include<stdio.h>
 void main() 
 {
     int i,n;
     int a[100];
     scanf("%d",&n);
     for(i=0;i<n;i++)
     scanf("%d",&a[i]);
     for(i=0;i<n;i++)
     printf( "%d ",a[i]);
     printf("\n");
     printf("reverse of the array: ");
     for(i=n-1;i>=0;i--)
     printf("%d ",a[i]);
}