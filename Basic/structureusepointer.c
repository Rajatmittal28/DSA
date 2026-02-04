#include<stdio.h>
struct name
{
    int i;
    float k;
    char name1[100];
};
 int main()
{
     struct name n; 
     struct name *j;
     j=&n;
     scanf("%d",&j->i);
     scanf("%f",&j->k);
     scanf("%s",j->name1);       /*       scanf("%s",&j->name1); also right     scanf("%d",&n.i);without pointer
           */
   

     printf("%d\n",j->i);
     printf("%f\n",j->k);
     printf("%s",j->name1);
   
}
