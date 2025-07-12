#include<bits/stdc++.h>
using namespace std;

int func(int a[],int n)
{
	if (n<=0)
	{
		return 0;
	}
	return max(a[n-1]+func(a,n-2),func(a,n-1));
}

int dpsol(int a[],int n)
{
	int dp[n+1];
    dp[0]=0;
	dp[1]=a[0];
	for (int i = 2; i <=n; ++i)
	{
		dp[i]=max(dp[i-1],dp[i-2]+a[i-1]);
	}
	return dp[n];
}
int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,n)<<endl;
	cout<<dpsol(a,n);

	return 0;
}