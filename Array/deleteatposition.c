#include<stdio.h>
int main ()
{
	int n,i,x;
	scanf ("%d",&n);
	int a[n];
	for (i=0;i<n;i++)
	{
		scanf ("%d",&a[i]);
	}
	printf ("Enter the index which you want to delete element from ");
	scanf ("%d",&x);
	
	for (i=x;i<n-1;i++)
	{
		a[i]=a[i+1];
	}
	printf ("\nThe new array is ");
	for (i=0;i<n-1;i++)
	{
		printf ("%d ",a[i]);
	}
	return 0;
}
