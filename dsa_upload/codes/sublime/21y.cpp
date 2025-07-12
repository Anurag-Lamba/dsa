#include<bits/stdc++.h>
using namespace std;

int func(int a[],int sum,int n)
{
	if (n==0)
	{
		return (sum==0);
	}
	return func(a,sum-a[n-1],n-1)+func(a,sum,n-1);
}

int dpsol(int a[],int sum,int n)
{
	int dp[sum+1][n+1];
	for (int i = 1; i <=sum; ++i)
	{
		dp[i][0]=0;
	}
	dp[0][0]=1;
	for (int i = 0; i <=sum; ++i)
	{
		for (int j = 1; j <=n; ++j)
		{
			dp[i][j]=dp[i][j-1];
			if (i-a[j-1]>=0)
			{
				dp[i][j]=dp[i][j]+dp[i-a[j-1]][j-1];
			}
		}
	}
	return dp[sum][n];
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
	cout<<dpsol(a,sum,n)<<endl;

	return 0;
}