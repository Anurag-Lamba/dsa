//MEMOIZATION SOLN ,WORK ONLY FOR 1 TEST CASE AS GLOBAL VARIABLE USE;
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>memo(1001,vector<int>(1001,-1));


int func(string s1,string s2,int m,int n)
{
	if (memo[m][n]!=-1)
	{
		return memo[m][n];
	}
	if ((m==0)|| (n==0))
	{
		memo[m][n]=0;
	}
	else
	{
		if (s1[m-1]==s2[n-1])
		{
			memo[m][n]= 1+func(s1,s2,m-1,n-1);
		}
		else
		{
			memo[m][n]= max(func(s1,s2,m-1,n),func(s1,s2,m,n-1));
		}
	}
	return memo[m][n];
}

int main(int argc, char const *argv[])
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<func(s1,s2,s1.length(),s2.length());
	return 0;
}