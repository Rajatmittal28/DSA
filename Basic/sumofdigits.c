#include<stdio.h>
int main()
{
	int i,sum=0,n;
	scanf("%d",&n);
	while(n>0)
{
		i=n%10;
	    n=n/10;
	    sum=sum+i;
	
}
	printf("sum of all digits is %d\n",sum);
	
	
	
}
