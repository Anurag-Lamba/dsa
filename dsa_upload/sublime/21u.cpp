#include<bits/stdc++.h>
using namespace std;

int drop(int f,int e)
{
	if ((e==1))
	{
		return f;
	}
	if (f==1)
	{
		return f;
	}
	int res=INT_MAX;
	for (int i = 1; i <=f ; ++i)
	{
		res=min(res,1+max(drop(i-1,e-1),drop(f-i,e)));
	}
	return res;
}

int dpdrop(int f,int e)
{
	vector<vector<int>>dp(f+1,vector<int>(e+1));
	for (int i = 0; i <=f; ++i)
	{
		dp[i][1]=i;
	}
	for (int i = 1; i <=e; ++i)
	{
		dp[0][i]=0;
		dp[1][i]=1;
	}
	for (int i = 2; i <=f; ++i)
	{
		for (int j = 2; j <=e ; ++j)
		{
			dp[i][j]=INT_MAX;
			for (int x = 1; x <=i; ++x)
			{
				dp[i][j]=min(dp[i][j],1+max(dp[x-1][j-1],dp[i-x][j]));
			}
		}
	}
	return dp[f][e];
}

int main(int argc, char const *argv[])
{
	int e,f;
	cin>>e>>f;
	cout<<dpdrop(f,e)<<endl;
	return 0;
}