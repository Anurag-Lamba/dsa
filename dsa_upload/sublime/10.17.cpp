#include<bits/stdc++.h>
using namespace std;


bool func(string s)
{
	int count[26]={0};
    for (int i = 0; i < s.length(); ++i)
    {
    	if ((s[i]>='a') && (s[i]<='z'))
    	{
    		count[s[i]-'a'];
    	}
    	if ((s[i]>='A') && (s[i]<='Z'))
    	{
    		count[s[i]-'A'];
    	}
    }
    for (int i = 0; i < 26; ++i)
    {
    	if (s[i]==0)
    	{
    		return false;
    	}
    }
	return true;
}



int main(int argc, char const *argv[])
{
	string str1;
	getline(cin,str1);
	cout<<func(str1);
	return 0;
}