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



void KMP(string txt,string pat)
{
	int n=txt.length();
	int m=pat.length();
	int lps[m];
	KMP1(pat,lps,m);
	int i=0,j=0;
	while(i<n)
	{
		if (pat[j]==txt[i])
		{
			i++;
			j++;
		}
		if (j==m)
		{
			cout<<(i-j);
			j=lps[j-1];
		}
		else if ((i<n)&&(pat[j]!=txt[i]))
		{
			if (j==0)
			{
				i++;
			}
			else
			{
				j=lps[j-1];
			}
		}
	}
	return ;
}


int main(int argc, char const *argv[])
{
	string txt,pat;
	cin>>txt>>pat;
	KMP(txt,pat);
	
	return 0;
}