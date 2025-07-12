#include<bits/stdc++.h>
using namespace std;

int func(vector<int>jump,int index,int n)
{
	if (index==n-1)
	{
		return 0;
	}
	int res=INT_MAX;
	for (int i = 0; i <=jump[index]; ++i)
	{
		if (i+index<=n-1)
		{
			int sub_res=func(jump,index+i,n);
		    if (sub_res!=INT_MAX)
		    {
			    res=min(res,sub_res+1);
		    }
		}
		
	}
	return res;
}

int maxcut(vector<int>jump,int n)
{
	int dp[n];
	dp[0]=0;
	for (int i = 1; i < n; ++i)
	{
		dp[i]=INT_MAX-1;
	}
	for (int i = 0; i < n; ++i)
	{
		for (int j = 1; j <=jump[i]; ++j)
		{
			if (i+j<=n-1)
			{
				dp[i+j]=min(dp[i+j],dp[i]+1);
			}
		}
		//cout<<dp[i]<<" ";
	}
	if (dp[n-1]==INT_MAX-1)
	{
		return -1;
	}
	return dp[n-1];
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	vector<int>jump(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>jump[i];
	}
	//cout<<func(jump,0,n)<<endl;
	cout<<maxcut(jump,n);
	return 0;
}