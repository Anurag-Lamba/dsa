#include<bits/stdc++.h>
using namespace std;

int func(int n)
{
	if (n==0 || n==1)
	{
		/* code */
		return 1;
	}
	if (n==2)
	{
		return 2;
	}
	int res=0;
	for (int i = 1; i <=n; ++i)
	{
		res=res+(func(i-1)*func(n-i));
	}
	return res;
}

long long int dpsol(int n)
{
	long long int dp[n+1];
	dp[0]=1;
	for (int i = 1; i <=n; ++i)
	{
		dp[i]=0;
		for (int j = 1; j <=i ; ++j)
		{
			dp[i]=dp[i]+(dp[j-1]*dp[i-j]);
		}
		//cout<<dp[i]<<" ";
	}
	return dp[n];
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	//cout<<func(n)<<endl;
	cout<<dpsol(n);

	return 0;
}