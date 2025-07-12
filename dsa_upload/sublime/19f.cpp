#include<bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int>p1,pair<int,int>p2)
{
	double x=(double(p1.second)/double(p1.first));
	double y=(double(p2.second)/double(p2.first));
	return (x>y);
}

int fracknapsack(pair<int,int>tt[],int n,int total)
{
	// pair<int,int>s[n];
	// for (int i = 0; i < n; ++i)
	// {
	// 	s[i]={i,(tt[i].second/tt[i].first)};
	// }
	sort(tt,tt+n,cmp);
	for (int i = 0; i < n; ++i)
	{
		cout<<tt[i].first<<" "<<tt[i].second<<"\n";
	}
	int i=0;
	int res=0;
	while(total!=0)
	{
		if (total>=tt[i].first)
		{
			res=res+tt[i].second;
            total=total-tt[i].first;
            i++;
		}
		else
		{
			res=res+(total*(tt[i].second/tt[i].first));
		    total=0;
			i++;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n,total;
	cin>>n>>total;
	pair<int,int>tt[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>tt[i].first>>tt[i].second;
	}
	cout<<fracknapsack(tt,n,total);
	return 0;
}