#include<bits/stdc++.h>
using namespace std;

string func(int n,int sum)
{
	if ((n*9)<sum)
	{
		return "-1";
	}
	string s="";
	for (int i = 0; i < n; ++i)
	{
		if (sum>=9)
		{
			s=s+'9';
			sum=sum-9;
		}
		else if (sum<9)
		{
			s=s+char(48+sum);
			sum=0;
		}
	}
	return s;
}

int main(int argc, char const *argv[])
{
	int n,s;
	cin>>n>>s;
	cout<<func(n,s);
	return 0;
}