#include<bits/stdc++.h>
using namespace std;

int func(int a[],int sum,int n)
{
	if (n<=0)
	{
		return (sum==0);
	}
	return func(a,sum-a[n-1],n-1)+func(a,sum,n-1);
}

int main(int argc, char const *argv[])
{
	int n,sum;
	cin>>n>>sum;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,sum,n)<<endl;

	return 0;
}