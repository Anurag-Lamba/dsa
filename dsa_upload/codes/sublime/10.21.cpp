#include<bits/stdc++.h>
using namespace std;


int func(string s)
{
	int res=0;
	int num=0;
	for (int i = 1; i < s.length()-1; ++i)
	{
		if ((s[i-1]==s[i]) && (s[i]==s[i+1]))
		{
			res++;
			i++;
		}
	}
	
	return res;
}



int main(int argc, char const *argv[])
{
	string str1;
	cin>>str1;
	cout<<func(str1);
	return 0;
}