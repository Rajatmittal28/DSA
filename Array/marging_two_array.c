#include<stdio.h>
int main()
{
	int a1[100],a2[100],a3[200];
	int s1,s2,s3;
	int i,j,k=0;
	scanf("%d",&s1);
	for(i=0;i<s1;i++)
		scanf("%d",&a1[i]);
	printf("\n");
	scanf("%d",&s2);
	for(i=0;i<s2;i++)
		scanf("%d",&a2[i]);
		/*merging */
	s3=s2+s1;
	for (i=0;i<s3;i++)
   {
       if (i<s1)
       		a3[i]=a1[i];
       else
        a3[i]=a2[i-s1];
   }
   for(k=0;k<s3;k++)
		printf("%d ",a3[k]);
	
	/*  another method for merging*/  
	
/*	s3=s1+s2;
	for(i=0;i<s1;i++)
	{
	a3[k]=a1[i];
	k++;
	}
	for(j=0;j<s2;j++)
	{
		a3[k]=a2[j];
		k++;
	}
for(k=0;k<s3;k++)
printf("%d ",a3[k]);	
} 
*/

