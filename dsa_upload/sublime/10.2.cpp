#include<bits/stdc++.h>
using namespace std;


void pattern(string s,string r)
{
	for (int i = 0; i <=s.length()-r.length(); )
	{
		int j=0;
		while(j<r.length())
		{
			if (s[i+j]==r[j])
			{
				j++;
			}
			else
			{
				break;
			}
		}
		if (j==r.length())
		{
			cout<<i<<" ";
		}
		if(j==0)
		{
			++i;
		}
		else
		{
			i=i+j;
		}
	}
	return ;
}


int main(int argc, char const *argv[])
{
	string s,r;
	cin>>s>>r;
	pattern(s,r);
	
	return 0;
}