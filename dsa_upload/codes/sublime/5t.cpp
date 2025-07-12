#include<bits/stdc++.h>
using namespace std;


int func(int a[],int b)
{
	int res=0;
	for (int i = 1; i < b-1; ++i)
	{
		int lmax=a[i];
		for (int j = 0; j<i; ++j)
		{
			lmax=max(lmax,a[j]);
		}
		int rmax=a[i];
		for (int j = i+1; j <b ; ++j)
		{
			rmax=max(rmax,a[j]);
		}
		res=res+(min(lmax,rmax)-a[i]);
	}

	return res;
}

int bettersol(int a[],int b)
{
	int res=0;
	int lmax[b],rmax[b];
	lmax[0]=a[0];
	for (int i = 1; i <b ; ++i)
	{
		lmax[i]=max(a[i],lmax[i-1]);
	}
	rmax[b-1]=a[b-1];
	for (int i = b-2; i>=0;--i)
	{
		rmax[i]=max(a[i],rmax[i+1]);
	}
	for (int i = 1; i <b-1; ++i)
	{
		res=res+(min(lmax[i],rmax[i])-a[i]);
	}
	return res;
}


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    //cout<<func(b,a);
    cout<<bettersol(b,a);
    
	return 0;
}