#include<stdio.h>
void main()
{ 
   int a=0,b=1,c,count,n;
   scanf("%d",&n);
   printf("%d\n%d\n",a,b);
   count=2;
   while(count<n)
   {
   	 c=a+b;
   	 a=b;
   	 b=c;
   	 printf("%d\n",c);
   	 count++;
    }
    
}
