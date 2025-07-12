#include<bits/stdc++.h>
using namespace std;

int game(int a[],int i,int j)
{
	if (i+1==j)
	{
		return max(a[i],a[j]);
	}
	return max(a[i]+min(game(a,i+2,j),game(a,i+1,j-1)),a[j]+min(game(a,i+1,j-1),game(a,i,j-2)));
}

int dpgame(int a[],int n)
{
	int dp[n][n];
	for (int i = 0; i < n-1; ++i)
	{
		dp[i][i+1]=max(a[i],a[i+1]);
	}
	for (int i = 3; i < n; i=i+2)
	{
		for (int j = 0; j < n-i; ++j)
		{
			int y=i+j;
			dp[j][y]=max(a[j]+min(dp[j+2][y],dp[j+1][y-1]),a[y]+min(dp[j][y-2],dp[j+1][y-1]));
		}
	}
	return dp[0][n-1];
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	cout<<game(a,0,n-1)<<endl;
	cout<<dpgame(a,n)<<endl;
	return 0;
}