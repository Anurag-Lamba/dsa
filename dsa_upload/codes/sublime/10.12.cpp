#include<bits/stdc++.h>
using namespace std;

int check(string s)
{
	int visited[256];
	fill(visited,visited+256,0);
	for (int i = 0; i < s.length(); ++i)
	{
		visited[s[i]]++;
	}
	for (int i = 0; i<s.length() ; i++)
	{
			if (visited[s[i]]==1)
			{
				return i;
			}
	}	
	return -1;
}

char bettersol(string s)
{
	int visited[256];
	fill(visited,visited+256,-1);
	for (int i = 0; i < s.length(); ++i)
	{
		if (visited[s[i]]==-1)
		{
			visited[s[i]]=i;
		}
		else
		{
			visited[s[i]]=-2;
		}
	}
	int res=INT_MAX;
	for (int i = 0; i < 256; ++i)
	{
		if (visited[i]>=0)
		{
			res=min(res,visited[i]);
		}
	}
	if (res==INT_MAX)
	{
		return -1;
	}
	return s[res];
}



int main(int argc, char const *argv[])
{
	string str1;
	cin>>str1;
	//cout<<check(str1);
	cout<<bettersol(str1);
	return 0;
}