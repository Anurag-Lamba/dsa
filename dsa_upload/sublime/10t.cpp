#include<bits/stdc++.h>
using namespace std;

int aresame(int a[],int b[],int c)
{
	for (int i = 0; i < c; ++i)
	{
		if (a[i]!=b[i])
		{
			return 0;
		}
	}
	return 1;
}

bool check(string txt,string pat)
{
	int ct[256]={0};
	int CP[256]={0};
	for (int i = 0; i < pat.length(); ++i)
	{
		ct[txt[i]]++;
		CP[pat[i]]++;
	}
	if (aresame(ct,CP,256))
	{
		return true;
	}
	for (int i = pat.length(); i < txt.length(); ++i)
	{
		ct[txt[i]]++;
		ct[txt[i-pat.length()]]--;
		if (aresame(ct,CP,256))
		{
			return true;
		}
	}
	return false;
}


int main(int argc, char const *argv[])
{
	string txt,pat;
	cin>>txt>>pat;
	cout<<check(txt,pat);
	
	return 0;
}