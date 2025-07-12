#include<bits/stdc++.h>
using namespace std;

char check(string s)
{
	bool visited[256];
	fill(visited,visited+256,false);
	int res= -1;
	for (int i = s.length()-1; i>=0 ; i--)
	{
		if (visited[s[i]])
		{
			res=i;
		}
		else
		{
			visited[s[i]]=true;
		}
	}
    	
	return s[res];
}



int main(int argc, char const *argv[])
{
	string str1;
	cin>>str1;
	cout<<check(str1);
	return 0;
}