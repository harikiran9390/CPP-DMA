#include<iostream>
#include<stdlib.h>
using namespace std;
int main()
{
	int *p,*q;
	p=new int(5);
	q=new int(10);
	cout<<*p+*q;
	free(p);
	free(q);
}
