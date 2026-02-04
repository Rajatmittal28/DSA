#include<iostream>
using namespace std;
int main()
{
	int arr[10]={0};
	int n,m;
	cin>>n;
	while(n>0)
	{
		m=n%10;
		
		if(arr[m]==1)
			break;
		else
			arr[m]=1;
			
		n=n/10;
	}
	if(n>0)
	cout<<"yes";
	else
	cout<<"no";
	
	
}