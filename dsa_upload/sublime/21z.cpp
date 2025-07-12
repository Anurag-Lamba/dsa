#include<bits/stdc++.h>
using namespace std;

int func(vector<int>a,int l,int r)
{
	if (l+1==r)
	{
		return 0;
	}
	if (l+2==r)
	{
		return (a[l]*a[l+1]*a[r]);
	}
	int res=INT_MAX;
	for (int i = l+1; i<r; ++i)
	{
		res=min(res,func(a,l,i)+func(a,i,r)+(a[l]*a[i]*a[r]));
	}
	return res;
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
	int n;
	cin>>n;
	vector<int>a(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,0,n-1)<<endl;
	//cout<<dpsol(a,sum,n)<<endl;

	return 0;
}