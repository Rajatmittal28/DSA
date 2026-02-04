#include<stdio.h>
int main()
{
	int a,b,*i,*j;
	int arr[7]={11,43,32,65,12,76,23};
	j=&arr[5];
	i=&arr[2];
	
	// calculating difference between pointes
	// 3 will be output bcoz there are 3 elementes in between or 
	// addresss of arr[5] - address of arr[2] 
	a=j-i;
	printf("%d",a);
}
