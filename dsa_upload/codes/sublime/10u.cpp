#include<bits/stdc++.h>
using namespace std;

int factorial(int n)
{
    if (n<=1)
    {
    	return 1;
    }
	return n*factorial(n-1);
}

int giveindex(string s,int x)
{
     int res=0;
     for (int i = x+1; i <s.length() ; ++i)
     {
     	if (s[i]<s[x])
     	{
            res++;
     	}
     }
     return res;
}
int findr(string s)
{
	int count[256]={0};
	for (int i = 0; i < s.length(); ++i)
	{
		count[s[i]]++;
	}
	int res=0;
    int n=s.length();
    int multy=factorial(n);
	for (int i = 0; i < s.length(); ++i)
	{
		multy=multy/n;
		int addon=giveindex(s,i)*multy;
		res=res+addon;
		n--;
	}
	return res+1;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<findr(s);
	return 0;
}