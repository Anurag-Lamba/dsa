#include<bits/stdc++.h>
using namespace std;

void check(string s,string r)
{
	int l=s.length();
	int m=r.length();
	int j=0;
    for (int i = 0; i <l && j<m ; ++i)
    {
    	if (s[i]==r[j])
    	{
    		j++;
    	}
    }
	if (j==m)
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
	return;
}



int main(int argc, char const *argv[])
{
	string str1,str2;
	cin>>str1>>str2;
	check(str1,str2);
	return 0;
}