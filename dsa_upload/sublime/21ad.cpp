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

int dpsol(int a[],int n,int k)
{
	int dp[n+1][k+1];
	for (int i = 1; i <=n; ++i)
	{
		dp[i][1]=sum(a,0,i-1);
	}
	for (int i = 0; i <=k; ++i)
	{
		dp[1][i]=a[0];
	}
	for (int i = 2; i<=n ; ++i)
	{
		for (int j = 2; j <=k ; ++j)
		{
			dp[i][j]=INT_MAX;
			for (int x = 1; x <i ; ++x)
			{
				dp[i][j]=min(dp[i][j],max(dp[x][j-1],sum(a,x,i-1)));
			}
		}
	}
	return dp[n][k];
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
	cout<<dpsol(a,n,k)<<endl;
	return 0;
}