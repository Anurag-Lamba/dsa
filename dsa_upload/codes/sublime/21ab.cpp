#include<bits/stdc++.h>
using namespace std;

bool ispalindrome(string s,int l,int r)
{
    if (l==r)
	{
		return true;
	}
	if (l+1==r)
	{
		return (s[l]==s[r]);
	}
	bool flag=true;
	for (int i = 0; i <=(r-l)/2; ++i)
	{
		if (s[l+i]!=s[r-i])
		{
			flag=false;
			break;
		}
	}
	return flag;
}

int func(string s,int l,int r)
{
    if (ispalindrome(s,l,r)==true)
    {
    	return 0;
    }
    int res=INT_MAX;
	for (int i = l; i <r ; ++i)
	{
		res=min(res,func(s,l,i)+func(s,i+1,r)+1);
	}
	return res;
}

int dpsol(string s)
{
	int n=s.length();
	int dp[n][n];
	for (int j = 0; j < n; ++j)
	{
		for (int i = 0; i+j < n; ++i)
		{
			int y=i+j;
			if (ispalindrome(s,i,y)==true)
            {
    	        dp[i][y]=0;
    	        continue;
            }
			dp[i][y]=INT_MAX;
			for (int x = i; x < y; ++x)
			{
				dp[i][y]=min(dp[i][y],dp[i][x]+dp[x+1][y]+1);
			}
			
		}
	}
	return dp[0][n-1];
}

int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<func(s,0,s.length()-1)<<endl;
	cout<<dpsol(s);
	return 0;
}