#include<bits/stdc++.h>
using namespace std;


int longest(string s)
{
	int count[256]={0};
	int res=0;
	int start=0;
	for (int i = 0; i < s.length(); ++i)
	{
		if (count[s[i]]==0)
		{
			count[s[i]]++;
            start++;
		}
		else
		{
			res=max(res,start);
			start=1;
		}
	}
    
	return res;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<longest(s);
	return 0;
}