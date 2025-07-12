#include<bits/stdc++.h>
using namespace std;


bool func(string s1,string s2)
{
    if (s1.length()!=s2.length())
    {
    	return false;
    }
    unordered_map<char,int>s;
    for (int x:s1)
    {
    	s[x]++;
    }
    unordered_map<char,int>r;
    for (int x:s2)
    {
    	r[x]++;
    }
    if (s.size()!=r.size())
    {
    	return false;
    }
    for (int i = 0; i < s.size(); ++i)
    {
    	if (s[s1[i]]!=r[s2[i]])
    	{
    		return false;
    	}
    }
	return true;
}


int main(int argc, char const *argv[])
{
	string s,r;
	cin>>s>>r;
	cout<<func(s,r);
	
	return 0;
}