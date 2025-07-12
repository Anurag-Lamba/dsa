#include<bits/stdc++.h>
using namespace std;

int ceilidx(int tail[],int start,int end,int a,int n)
{
	while(end>start)
	{
		int m=start+((end-start)/2);
		if (tail[m]>=a)
		{
			end=m;
		}
		else
		{
			start=m+1;
		}
	}
	return end;
}

int LIS(int v[],int n)
{
	int tail[n];
    int len=1;
    tail[0]=v[0];
	for (int i = 1; i < n; ++i)
	{
		if (v[i]>tail[len-1])
		{
			tail[len]=v[i];
			len++;
		}
		else
		{
			int c=ceilidx(tail,0,len-1,v[i],n);
			tail[c]=v[i];
		}
	}
	return len;
}

bool comparator(pair<int,int>&p1,pair<int,int>&p2)
{
	if (p1.first==p2.first)
	{
		return (p1.second<p2.second);
	}
	return (p1.first<p2.first);
}

int bridge(vector<pair<int,int>>bri,int n)
{
	sort(bri.begin(),bri.end(),comparator);
	int v[n];
	for (int i = 0; i < n; ++i)
	{
		v[i]=bri[i].second;
		//cout<<bri[i].second<<" ";
	}
	return LIS(v,n);
}


int LISspecial(vector<pair<int,int>>v,int n)
{
	int lis[n];
    lis[0]=1;
	int res=lis[0];
	for (int i = 1; i < n; ++i)
	{
		int j=i-1;
		lis[i]=1;
		while(j>=0)
		{
			if (v[i].first>v[j].second)
			{
				lis[i]=max(lis[i],lis[j]+1);
			}
			j--;
		}
		//cout<<lis[i]<<" ";
		res=max(res,lis[i]);
	}
	return res;
}


int longestchainofpair(vector<pair<int,int>>bri,int n)
{
	sort(bri.begin(),bri.end(),comparator);
	int v[n];
	return LISspecial(bri,n); 
}



int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	vector<pair<int,int>>bri(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>bri[i].first>>bri[i].second;
	}
	cout<<bridge(bri,n)<<endl;
	cout<<longestchainofpair(bri,n)<<endl;
	return 0;
}