#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b,int c,int d)
{
	int res0=0;
	int res1=0;
	for (int i = 0; i < b; ++i)
	{
		if (a[i]==c)
		{
			res0++;
		}
		if (a[i]==d)
		{
			res1++;
		}
	}
	if (res0>=res1)
	{
		return c;
	}
	
    return d;
}

int main(int argc, char const *argv[])
{
	int b,c,d;
	cin>>b>>c>>d;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}

	cout<<func(a,b,c,d);
	return 0;
}