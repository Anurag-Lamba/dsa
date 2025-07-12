#include<bits/stdc++.h>
using namespace std;


void rabinKarp(string s,string r,int q)
{
	int h=1;
	int n=s.length();
	int m=r.length();
	int d=m-1;
	for (int i = 0; i <m-1; ++i)
	{
		h=(h*d)%q;
	}
	int p=0,t=0;
	for (int i = 0; i < m; ++i)
	{
		p=((p*d)+r[i])%q;
		t=((t*d)+s[i])%q;
	}
	for (int i = 0; i <=n-m; ++i)
	{
		if (p==t)
		{
			bool flag=true;
			for (int j = 0; j < m; ++j)
			{
				if (s[i+j]!=r[j])
				{
					flag=false;
					break;
				}
			}
			if (flag==true)
			{
				cout<<i<<" ";
			}
		}
		if (i<n-m)
		{
			t=((d*(t-(s[i]*h)))+s[i+m])%q;
			if (t<0)
			{
				t=t+q;
			}
		}
	}
	return ;
}


int main(int argc, char const *argv[])
{
	string s,r;
	cin>>s>>r;
	int q=INT_MAX;
	rabinKarp(s,r,q);
	
	return 0;
}