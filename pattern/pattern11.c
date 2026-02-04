#include<stdio.h>
void main()
{
	int i,j,k,n,c,t=1;
	scanf("%d",&n);
	c=n-1;
	for(i=1;i<=n;i++)
	{
        int s=1;
		for(j=1;j<=c;j++)
		printf(" ");
		for(k=1;k<=t;k++)
	{
	printf("%d",s);
		s++;
	}
	c--;
	t+=2;
	printf("\n");
}
}
