#include<stdio.h>
void main()
{
	int i,j,n,p=0,k=1;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n-i;j++)
		printf(" ");
		for(j=i;j<=k;j++)
	{
			printf("%d",j);
    }
		k+=2;
		for(j=p;j>=i;j--)
	{
			printf("%d",j);
	}
		p+=2;
		printf("\n");
	}
}
