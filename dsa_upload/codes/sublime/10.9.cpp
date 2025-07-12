#include<bits/stdc++.h>
using namespace std;


bool func(string s1)
{
    int count[26]={0};
    for (int i = 0; i < s1.length(); ++i)
    {
        if (count[s1[i]-'a']!=0)
        {
            return false;
        }
        count[s1[i]-'a']++;
    }
	return true;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<func(s);
	
	return 0;
}