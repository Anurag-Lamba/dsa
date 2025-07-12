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

int maxdeltomakesorted(int a[],int n)
{
	return n-LIS(a,n);
}

int maxdsumincreasingsubseq(int v[],int n)
{
	int msis[n];
	int res=v[0];
	for (int i = 0; i < n; ++i)
	{
		msis[i]=v[i];
		int j=i-1;
		while(j>=0)
		{
			if (v[i]>v[j])
			{
				msis[i]=max(msis[i],msis[j]+v[i]);
			}
			j--;
		}
		//cout<<msis[i]<<" ";
		res=max(res,msis[i]);
	}
	return res;
}

int maxlenbitonicsubseq(int v[],int n)
{
	int lis[n];
    lis[0]=1;
	for (int i = 1; i < n; ++i)
	{
		int j=i-1;
		lis[i]=1;
		while(j>=0)
		{
			if (v[i]>v[j])
			{
				lis[i]=max(lis[i],lis[j]+1);
			}
			j--;
		}
		
	}
	int lds[n];
    lds[n-1]=1;
	for (int i = n-2; i>=0; i--)
	{
		int j=i+1;
		lds[i]=1;
		while(j<n)
		{
			if (v[i]>v[j])
			{
				lds[i]=max(lds[i],lds[j]+1);
			}
			j++;
		}
		
	}
	int res=1;
	for (int i = 0; i < n; ++i)
	{
		res=max(res,lis[i]+lds[i]-1);
	}
	return res;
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
	cout<<maxdeltomakesorted(v,n)<<endl;
	cout<<maxdsumincreasingsubseq(v,n)<<endl;
	cout<<maxlenbitonicsubseq(v,n)<<endl;
	return 0;
}