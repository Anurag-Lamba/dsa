#include<bits/stdc++.h>
using namespace std;

int func(string s1,string s2,int m,int n)
{
		if ((m==0) || (n==0))
		{
			return 0;
		}
		if (s1[m-1]==s2[n-1])
		{
			return 1+func(s1,s2,m-1,n-1);
		}
		else
		{
			return max(func(s1,s2,m-1,n),func(s1,s2,m,n-1));
		}
}

int main(int argc, char const *argv[])
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<func(s1,s2,s1.length(),s2.length());
	return 0;
}