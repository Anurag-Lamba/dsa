#include<bits/stdc++.h>
using namespace std;


void KMP1(string s,int lps[],int l)
{
	lps[0]=0;
	int i=1,len=0;
	while(i<l)
	{
		if (s[i]==s[len])
		{
			len++;
			lps[i]=len;
			i++;
		}
		else
		{
			if (len==0)
			{
				lps[i]=0;
				i++;
			}
			else
			{
				len=lps[len-1];
			}
		}
	}
	return ;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	int l=s.length();
	int lps[l];
	KMP1(s,lps,l);
	for (int i = 0; i <l; ++i)
	{
		cout<<lps[i]<<" ";
	}
	return 0;
}