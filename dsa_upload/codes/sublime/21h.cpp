#include<bits/stdc++.h>
using namespace std;

int func(string s1,string s2,int m,int n)
{
	if (m==0)
	{
		return n;
	}
	if (n==0)
	{
		return m;
	}
	if (s1[m-1]==s2[n-1])
	{
		return func(s1,s2,m-1,n-1);
	}
	else
	{
		int x=func(s1,s2,m,n-1);
		int y=min(func(s1,s2,m-1,n),func(s1,s2,m-1,n-1));
		return 1+min(x,y);
	}
}

int main(int argc, char const *argv[])
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<func(s1,s2,s1.length(),s2.length());
	return 0;
}