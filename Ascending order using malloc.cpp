#include<iostream>
#include<stdlib.h>
using namespace std;
int main()
{
	int *p,n,i,j;
	cout<<"enter no.of integer"<<endl;
	cin>>n;
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	{
		cout<<"memory not created"<<endl;
	}
	else
	{
		cout<<"memory is created"<<endl<<"Enter integers "<<endl;
		for(i=0;i<n;i++)
		{
			cin>>*(p+i);
		}
		for(i=0;i<n;i++)
		{
			for(j=i+1;j<n;j++)
			{
				if(*(p+i)>*(p+j))
				{
					int temp=*(p+i);
					*(p+i)=*(p+j);
					*(p+j)=temp;
					
				}
			}
		}
		for(i=0;i<n;i++)
		{
			cout<<*(p+i)<<" ";
		}
	}
}
