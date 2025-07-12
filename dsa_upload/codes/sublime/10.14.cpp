#include<bits/stdc++.h>
using namespace std;


void func(string s,string r)
{
	int visited1[256],visited2[256];
	fill(visited1,visited1+256,-1);
	fill(visited2,visited2+256,-1);
	for (int i = 0; i < s.length(); ++i)
	{
			visited1[s[i]]++;
	}
	for (int i = 0; i < r.length(); ++i)
	{
			visited2[r[i]]++;
	}
	for (int i = 0; i<256; i++)
	{
	     if (visited1[i]==-1)
	     {
	     	if (visited2[i]>=0)
	     	{
	     		cout<<char(i);
	     	}
	     }
	     if (visited2[i]==-1)
	     {
	     	if (visited1[i]>=0)
	     	{
	     		cout<<char(i);
	     	}
	     }
	}
	return ;
}



int main(int argc, char const *argv[])
{
	string str1,str2;
	cin>>str1>>str2;
	func(str1,str2);
	return 0;
}