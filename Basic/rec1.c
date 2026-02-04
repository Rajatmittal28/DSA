#include<stdio.h>
int sum(int);
void main()
{
	int num,result;
	scanf("%d",&num);
	result=sum(num);
	printf("\n%d",result);
}
int sum(int num)
{
	int res;
	if(num==1)
	return 1;
	else
	{
	res=num+sum(num-1);
	return(res);
     }
}
