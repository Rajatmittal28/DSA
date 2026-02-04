#include<stdio.h>
int sumofdigits(int sum);
int main()
{
	int num,sum;
	scanf("%d",&num);
	sum=sumofdigits(num);
	printf("%d",sum);
	return 0;
}
int sumofdigits(int num)
{
	if (num==0)
	return 0;
	else
	return((num%10)+sumofdigits(num/10));
}

