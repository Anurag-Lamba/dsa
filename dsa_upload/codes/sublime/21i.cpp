#include<bits/stdc++.h>
using namespace std;

int dpsol(string s1,string s2,int m,int n)
{
	vector<vector<int>>dp(m+1,vector<int>(n+1));
	for (int i = 0; i < m+1; ++i)
	{
		dp[i][0]=i;
	}
	for (int i =1; i < n+1; ++i)
	{
		dp[0][i]=i;
	}
	for (int i = 1; i < m+1; ++i)
	{
		for (int j = 1; j < n+1; ++j)
		{
			if (s1[i-1]==s2[j-1])
			{
				dp[i][j]=dp[i-1][j-1];
			}
			else
			{
				int x=min(dp[i-1][j],dp[i][j-1]);
				dp[i][j]=1+min(dp[i-1][j-1],x);
			}
		}
	}
	return dp[m][n];
}

int main(int argc, char const *argv[])
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<dpsol(s1,s2,s1.length(),s2.length());
	return 0;
}