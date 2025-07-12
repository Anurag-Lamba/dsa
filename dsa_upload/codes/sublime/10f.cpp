#include<bits/stdc++.h>
using namespace std;

bool check(string s,string r)
{
	if (s.length()!=r.length())
	{
		return false;
	}
	int count[256]={0};
	for (int i = 0; i < s.length(); ++i)
	{
		count[s[i]]++;
		count[r[i]]--;
	}
	for (int i = 0; i < 256; ++i)
	{
		if (count[i]!=0)
		{
			return false;
		}
	}
	return true;
}



int main(int argc, char const *argv[])
{
	string str1,str2;
	cin>>str1>>str2;
	cout<<check(str1,str2);
	return 0;
}