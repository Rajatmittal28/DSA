#include<stdio.h>
int main()
{
	int i,s,n,freq=0;
	int a[100];
	printf("enter the size of array :");
	scanf(" %d",&s);
	printf("enter the elements of array: ");
	for(i=0;i<s;i++)
		scanf("%d",&a[i]);
	printf("enter the number which you want to check freq : ");
	scanf(" %d",&n);
	for(i=0;i<s;i++)
		if(	a[i]==n)
			freq++;
	printf(" the freq for that number is  %d",freq);
}