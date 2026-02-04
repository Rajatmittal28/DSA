#include<stdio.h>
int main()
{
    int a[100][100];
    int rows,coloums,j,k;
    int *b[100][100];

    scanf("%d",&rows);
    scanf("%d",&coloums);
    for(j=0;j<rows;j++)
    {
        for(k=0;k<coloums;k++)
        {
            scanf("%d",&a[j][k]);
        }
    } 
    
    for(j=0;j<rows;j++)
    {
        for(k=0;k<coloums;k++)
        {
            b[j][k]=&a[j][k];
        }
    }

    for(j=0;j<rows;j++)
    {
        for(k=0;k<coloums;k++)
        {
            printf("%d ",*(b[j][k]));
        }
        printf("\n");
    }
}
