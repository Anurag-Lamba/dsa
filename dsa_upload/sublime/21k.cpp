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

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int v[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>v[i];
	}
	cout<<LIS(v,n)<<endl;
	return 0;
}