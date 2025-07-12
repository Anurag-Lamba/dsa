#include<bits/stdc++.h>
using namespace std;


char func(string s)
{
	int visited[256];
	fill(visited,visited+256,0);
	for (int i = 0; i < s.length(); ++i)
	{
			visited[s[i]]++;
	}
	int res=-1;
	int x;
	for (int i = 255; i>=0; i--)
	{
	     if (visited[i]>=res)
	     {
	     	x=i;
	     	res=visited[i];
	     }
	}
	return x;
}



int main(int argc, char const *argv[])
{
	string str1;
	cin>>str1;
	cout<<func(str1);
	return 0;
}