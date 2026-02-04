#include <stdio.h>
#define size 5
int main()
{
	int a[size],i,j,count=0;
	for(i=0;i<size;i++)
	scanf("%d",&a[i]);
	for(i=0;i<size;i++)
	{
		for(j=i+1;j<size;j++)
		if(a[i]==a[j])
		{
			count++;
			break;
	    }	
	    printf("%d",count);
	
}
}
