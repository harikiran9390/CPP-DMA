#include<iostream>
#include<stdlib.h>
using namespace std;
int main()
{
	int n,i;
	float *p,sum=0;
	cout<<"Enter no.of float values"<<endl;
	cin>>n;
	p=(float*)calloc(n,sizeof(float));
	if(p==NULL)
	{
		cout<<"memory not created"<<endl;
	}
	else
	{
		cout<<"memory allocated "<<endl<<"enter float values"<<endl;
		for(i=0;i<n;i++)
		{
			cin>>*(p+i);
			sum=sum+*(p+i);
		}
		float avg=sum/n;
		cout<<"avg ="<<avg;
	}
}
