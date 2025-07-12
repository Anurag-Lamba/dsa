#include<bits/stdc++.h>
using namespace std;
int sum(int a[],int l,int r)
{
int res=0;
	for (int i = l; i <=r; ++i)
	{
		res+=a[i];
	}
	return res;
}

int func(int a[],int n,int k)
{
    if (k==1)
    {
    	return sum(a,0,n-1);
    }
    if (n==1)
    {
    	return a[0];
    }
    int res=INT_MAX;
	for (int i = 1; i < n; ++i)
	{
		res=min(res,max(func(a,i,k-1),sum(a,i,n-1)));
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n,k;
	cin>>n>>k;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,n,k)<<endl;
	return 0;
}