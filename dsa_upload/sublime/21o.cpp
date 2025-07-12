#include<bits/stdc++.h>
using namespace std;

int func(vector<int>coin,int val,int n)
{
	if (val==0)
	{
		return 0;
	}
	int res=INT_MAX;
	for (int i = 0; i < n; ++i)
	{
		if (coin[i]<=val)
		{
			int sub_res=func(coin,val-coin[i],n);
		    if (sub_res!=INT_MAX)
		    {
			    res=min(res,sub_res+1);
		    }
		}
		
	}
	return res;
}

int maxcut(vector<int>coin,int val,int n)
{
	int dp[val+1];
	dp[0]=0;
	for (int i = 1; i <=val; ++i)
	{
		dp[i]=INT_MAX-1;
		for (int j = 0; j < n; ++j)
		{
			if (i-coin[j]>=0)
			{
				dp[i]=min(dp[i],dp[i-coin[j]]+1);
			}
		}
		cout<<dp[i]<<" ";
	}
	if (dp[val]==INT_MAX-1)
	{
		return -1;
	}
	return dp[val];
}

int main(int argc, char const *argv[])
{
	int n,val;
	cin>>n>>val;
	vector<int>coin(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>coin[i];
	}
	//cout<<func(coin,val,n)<<endl;
	cout<<maxcut(coin,val,n);
	return 0;
}