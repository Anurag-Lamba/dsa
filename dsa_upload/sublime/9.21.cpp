#include<bits/stdc++.h>
using namespace std;

int longest(int a[],int n)
{
	int res=0,curr=1;
	unordered_set<int>s(a,a+n);
	for (int i=0;i<n;i++)
	{
		if (s.find(a[i]-1)==s.end())
		{
			 curr=1;
			while(s.find(a[i]+curr)!=s.end())
			{
				curr++;
			}
		}
        res=max(res,curr);
	}
	return res;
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
	cout<<longest(c,n);
	return 0;
}