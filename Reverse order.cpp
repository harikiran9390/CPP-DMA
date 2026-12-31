#include<iostream>
#include<stdlib.h>
using namespace std;
int main()
{
	int *p,n,i;
	cout<<"Enter no.of integers"<<endl;
	cin>>n;
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	{
		cout<<"memory is not created"<<endl;
	}
	else
	{
		cout<<"memory is created"<<endl<<"enter the integer values"<<endl;
		for(i=0;i<n;i++)
		{
			cin>>*(p+i);
		}
		for(i=0;i<n/2;i++)
		{
			int temp=*(p+i);
			*(p+i)=*(p+n-i-1);
			*(p+n-i-1)=temp;
		}
		for(i=0;i<n;i++)
		{
			cout<<*(p+i)<<" ";
		}
	}
}
