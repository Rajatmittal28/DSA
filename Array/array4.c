#include<stdio.h>
main()
{
	int i,size,position,n;
	int a[5],b[6];
	printf("enter array elements");
	for(i=0;i<5;i++)
		scanf("%d",&a[i]);
	printf("enter no you want add");
	scanf("%d",&n);
	printf("enter position for new number");
	scanf("%d",&position);
	for(i=0;i<6;i++)
	{
		if(i<position)
			b[i]=a[i];
		if(i==position)
			b[i]=n;
		if(i>position)
			b[i]=a[i-1];
	}
	printf("new array :");
	for(i=0;i<6;i++)
		printf("%d",b[i]);
}
