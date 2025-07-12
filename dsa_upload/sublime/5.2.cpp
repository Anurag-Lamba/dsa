#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,int c,int d)
{
	for (int i =b-2; i>=c; --i)
	{
		if (i>c)
		{
			a[i+1]=a[i];
		}
		else
		{
			a[i+1]=a[i];
			a[i]=d;
		}
	}
	for (int i = 0; i < b; ++i)
	{
		cout<<a[i]<<" ";
	}
    return ;
}

int main(int argc, char const *argv[])
{
	int b,c,d;
	cin>>b>>c>>d;
	int a[b];
	for (int i = 0; i < b-1; ++i)
	{
		cin>>a[i];
	}

	func(a,b,c,d);
	return 0;
}