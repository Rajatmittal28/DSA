#include<stdio.h>
void main()
 {
    int i,n,k;
    scanf("%d",&n);
    while(n>0)
    {
      i=n%10;
      n=n/10;
      k=k*10+i;
    }

  printf("reverse no is %d",k);








 } 
