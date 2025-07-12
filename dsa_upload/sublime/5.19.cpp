#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
    int lmax[b];
    int rmax[b];
    lmax[0]=a[0];
    for (int i = 1; i < b; ++i)
    {
    	lmax[i]=max(a[i],lmax[i-1]);
    }
    rmax[b-1]=a[b-1];
    for (int i =b-2; i>=0; i--)
    {
    	rmax[i]=max(rmax[i+1],a[i]);
    }
    int res=0;
    int curr;
    for (int i = 0; i < b; ++i)
    {
    	curr=min(lmax[i],rmax[i]);
    	curr=curr-a[i];
    	if (curr<0)
    	{
    		curr=0;
    	}
    	res=res+curr;
    }
    return res;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,b);
	return 0;
}