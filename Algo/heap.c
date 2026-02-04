#include<stdio.h>
#include<conio.h>

void MaxHeapify(int A[],int n,int i)
{   
    int temp;
    int largest=i;
    int l=2*i;//l=left
    int r=(2*i)+1;//r=right
    while(l<=n&& A[l]>A[largest])
        largest=l;
    while(r<=n&& A[r]>A[largest])
        largest=r;
    if(largest!=i)
    {
        temp=A[largest];
        A[largest]=A[i];
        A[i]=temp;
        MaxHeapify(A,n,largest);
    }
}
void Heapsort(int A[],int n)
{
    int i,temp;
    for(i=n/2;i>=1;i--)
       MaxHeapify(A,n,i);// building heap
    for(i=n;i>=1;i--)
    {
        temp=A[1];
        A[1]=A[i];
        A[i]=temp;
        MaxHeapify(A,n,1);// written 1 because swapping always with first element that will be deleted and go at last position
    }
}
int main()
{
    int A[100],i,n;
    scanf("%d",&n);

    for(i=0;i<n;i++)
    scanf("%d",&A[i]);

    Heapsort(A,n);

    for(i=0;i<n;i++)
    printf("%d ",A[i]);
}

