#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int res=0;
	for (int i = 0; i <b-1 ; ++i)
	{
		if (a[i+1]>a[i])
		{
			res=i+1;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    cout<<func(b,a);
	return 0;
}