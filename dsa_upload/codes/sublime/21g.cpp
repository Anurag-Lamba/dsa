#include<bits/stdc++.h>
using namespace std;

int comb(vector<int>coin,int n,int sum)
{
	if (sum==0)
	{
		return 1;
	}
	if (n==0)
	{
		return 0;
	}
	int res=comb(coin,n-1,sum);
	if (coin[n-1]<=sum)
	{
		res=res+comb(coin,n,sum-coin[n-1]);
	}
	return res;
}

int dpcomb(vector<int>coin,int n,int sum)
{
	vector<vector<int>>dp(sum+1,vector<int>(n+1));
	for (int i = 0; i < n+1; ++i)
	{
		dp[0][i]=1;
	}
	for (int i = 1; i <=sum; ++i)
	{
		dp[i][0]=0;
	}
	for (int i = 1; i < sum+1; ++i)
	{
		for (int j = 1; j < n+1; ++j)
		{
			dp[i][j]=dp[i][j-1];
			if (coin[j-1]<=i)
			{
				dp[i][j]+=dp[i-coin[j-1]][j];
			}
		}
	}
	return dp[sum][n];
}

int main(int argc, char const *argv[])
{
	int n,sum;
	cin>>n>>sum;
	vector<int>coin(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>coin[i];
	}
	cout<<comb(coin,n,sum)<<"\n";
	//cout<<dpcomb(coin,n,sum)<<"\n";
	return 0;
}
