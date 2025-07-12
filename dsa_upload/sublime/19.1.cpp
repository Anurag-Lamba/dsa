#include<bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int>p1,pair<int,int>p2)
{
	return (p1.second<p2.second);
}

int activityselection(pair<int,int>tt[],int n)
{
	sort(tt,tt+n,cmp);
	pair<int,int>s;
	s=tt[0];
	int res=1;
	for (int i = 1; i < n; ++i)
	{
		if (tt[i].first<=s.second)
		{
			continue;
		}
		else
		{
            s=tt[i];
            res++;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	pair<int,int>tt[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>tt[i].first>>tt[i].second;
	}
	cout<<activityselection(tt,n);
	return 0;
}