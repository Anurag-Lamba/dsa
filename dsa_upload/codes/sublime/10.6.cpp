#include<bits/stdc++.h>
using namespace std;


bool arerotations(string s1,string s2)
{
    if (s1.length()!=s2.length())
    {
    	return false;
    }
    s1.insert(0,s1,s1.length()-2,2);
    s1.insert(s1.length(),s1,2,2);
    
	return (s1.find(s2)!=string::npos);
}


int main(int argc, char const *argv[])
{
	string s,r;
	cin>>s>>r;
	cout<<arerotations(s,r);
	
	return 0;
}