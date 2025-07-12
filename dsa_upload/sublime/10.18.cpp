#include<bits/stdc++.h>
using namespace std;


void func(string s,string r)
{
	unordered_set<char>h;
	for (int i = 0; i < r.length() ; ++i)
	{
		h.insert(r[i]);
	}
	for (int i = 0; i < s.length(); ++i)
	{
		if (h.find(s[i])!=h.end())
		{
			cout<<s[i];
			return ;
		}
	}
	cout<<"no character";
	return ;
}



int main(int argc, char const *argv[])
{
	string str1,str2;
	cin>>str1>>str2;
	func(str1,str2);
	return 0;
}