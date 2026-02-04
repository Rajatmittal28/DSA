#include<stdio.h>
void main()
{
	int i,j,k=1,n;
	scanf("%d",&n);
		for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
       {
       	if(i==j||j==n-i+1)
               {
				 printf("%d",i);
                }
	else 
	printf(" ");
}
printf("\n");
}
}
