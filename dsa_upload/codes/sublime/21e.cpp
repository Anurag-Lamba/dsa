//tabulation SOLN 
#include<bits/stdc++.h>
using namespace std;


int func(string s1,string s2,int x,int y)
{
	vector<vector<int>>memo(x+1,vector<int>(y+1,0));
	for (int i = 0; i <=x; ++i)
	{
		memo[i][0]=0;
	}
	for (int i = 0; i <=y; ++i)
	{
		memo[0][i]=0;
	}
	for (int i = 1; i <=x; ++i)
	{
		for (int j = 1; j <=y; ++j)
		{
				if (s1[i-1]==s2[j-1])
				{
					memo[i][j]=1+memo[i-1][j-1];
					cout<<s1[i-1];
				}
				else
				{
					memo[i][j]=max(memo[i-1][j],memo[i][j-1]);
				}
		}
	}
	return memo[x][y];
}

int main(int argc, char const *argv[])
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<func(s1,s2,s1.length(),s2.length());
	return 0;
}