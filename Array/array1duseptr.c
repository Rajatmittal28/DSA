#include<stdio.h>
int main()
{
	int a[5];
	int i;
	int *p;
	p=&a[0];   /*    p=a; */
	printf("enter the array");
	for(i=0; i<5; i++)
		scanf("%d",&(a[i]));

	printf("\n");
	for(i=0; i<5; i++)
		printf("%d",*(p+i));  /*    a[i]==*(a+i)==*(p+i)==i[a]==i[p] */
}
