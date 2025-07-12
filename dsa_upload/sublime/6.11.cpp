#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int res=0;
	int k=0;
	for (int i = 0; i < b-1; ++i)
	{
		if (a[i]<a[i+1])
		{
			k++;
			res=max(res,k);
		}
		else
		{
			k=0;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a+2];
	for (int i = 0; i < a+2; ++i)
	{
		cin>>b[i];
	}
	cout<<func(b,a);
	return 0;
}