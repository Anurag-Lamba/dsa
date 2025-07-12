#include<bits/stdc++.h>
using namespace std;


int num(string s)
{
	int res=0;
	int count=0;
	for (int j = 0; j < s.length(); ++j)
	{
		if (s[j]=='1')
		{
			res=res+count;
			count++;
		}
	}
	return res;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<num(s);
	
	return 0;
}