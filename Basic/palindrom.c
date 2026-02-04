#include<stdio.h>
void main()
 {
    int i,n,k,j;
    scanf("%d",&n);
    j=n;
    while(n>0)
    {
      i=n%10;
      n=n/10;
      k=k*10+i;
    }

  if(j==k)
  {
     printf("%d is a palindrom no\n");
  }

else
{
	 printf("%d is not a palindrom no\n");
}







 } 
