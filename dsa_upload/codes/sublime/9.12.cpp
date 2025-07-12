#include<bits/stdc++.h>
using namespace std;

void number(int a[],int n)
{
	unordered_set<int>s{1,2,3};
	unordered_map<int,int>mp;
	for (int i=0;i<n;i++)
	{
		bool flag=false;
		int num=i;
		while(i>0)
		{
			int digit=num%10;
			if (s.find(digit)!=s.end())
			{
				flag=true;
				break;
			}
			else
			{
				flag=false;
			}
			num=num/10;
		}
		if (flag==true)
		{
			mp.insert({i,1});
			cout<<i<<" ";
		}
		else
		{
			mp.insert({i,-1});
		}
	}
	
	return ;
}


int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	number(c,n);
	return 0;
}