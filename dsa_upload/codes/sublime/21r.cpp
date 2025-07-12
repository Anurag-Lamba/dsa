#include<bits/stdc++.h>
using namespace std;

int dpsol(vector<int>value,vector<int>weight,int w,int n)
{
	vector<vector<int>>dp(n+1,vector<int>(w+1));
    for (int i = 0; i <=n; ++i)
    {
    	dp[i][0]=0;
    }
    for (int i = 0; i <=w; ++i)
    {
    	dp[0][i]=0;
    }
	for (int i = 1; i <=n; ++i)
	{
		for (int j = 1; j <=w; ++j)
		{
			if (weight[i-1]>j)
			{
				dp[i][j]=dp[i-1][j];
			}
			else
			{
				dp[i][j]=max(dp[i-1][j],value[i-1]+dp[i-1][j-weight[i-1]]);
			}
		}
	}
	return dp[n][w];

}

int main(int argc, char const *argv[])
{
	int n,w;
	cin>>n>>w;
	vector<int>value(n);
	vector<int>weight(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>value[i];
	}
	for (int i = 0; i < n; ++i)
	{
		cin>>weight[i];
	}
	cout<<dpsol(value,weight,w,n)<<endl;
	return 0;
}