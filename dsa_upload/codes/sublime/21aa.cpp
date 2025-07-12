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

int dpsol(vector<int>a,int n)
{
	unsigned long long int dp[n][n];
	for (int i = 0; i <n; ++i)
	{
		if (i<n-1)
		{
			dp[i][i+1]=0;
		}
		if (i<n-2)
		{
			dp[i][i+2]=a[i]*a[i+1]*a[i+2];
		}
	}
	for (int j = 2; j <n; ++j)
	{
		for (int  i= 0; i+j < n; ++i)
		{
			int y=i+j;
			dp[i][y]=INT_MAX;
			for (int x = i+1; x < y; ++x)
			{
				dp[i][y]=min(dp[i][y],dp[i][x]+dp[x][y]+(a[i]*a[y]*a[x]));
			}
		}
	}
	return dp[0][n-1];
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
	cout<<dpsol(a,n)<<endl;

	return 0;
}