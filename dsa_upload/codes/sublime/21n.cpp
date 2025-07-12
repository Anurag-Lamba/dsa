#include<bits/stdc++.h>
using namespace std;

int func(int n,int a,int b,int c)
{
	if (n==0)
	{
		return 0;
	}
	if (n<0)
	{
		return -1;
	}
	int x=max(func(n-a,a,b,c),func(n-b,a,b,c));
	int y=max(func(n-c,a,b,c),x);
	if (y==-1)
	{
		return y;
	}
	else
	{
		return y+1;
	}
}

int maxcut(int n,int a,int b,int c)
{
	int dp[n+1];
	dp[0]=0;
	for (int i = 1; i <=n; ++i)
	{
		dp[i]=-1;
		if (i-a>=0)
		{
			dp[i]=max(dp[i],dp[i-a]);
		}
		if (i-b>=0)
		{
			dp[i]=max(dp[i],dp[i-b]);
		}
		if (i-c>=0)
		{
			dp[i]=max(dp[i],dp[i-c]);
		}
		if (dp[i]!=-1)
		{
			dp[i]++;
		}
	}
	return dp[n];
}

int main(int argc, char const *argv[])
{
	int n,a,b,c;
	cin>>n>>a>>b>>c;
	cout<<func(n,a,b,c)<<endl;
	cout<<maxcut(n,a,b,c);
	return 0;
}