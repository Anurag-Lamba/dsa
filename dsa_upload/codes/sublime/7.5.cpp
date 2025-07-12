#include<bits/stdc++.h>
using namespace std;

int countandmerge(int a[],int l,int m,int r)
{
	int x=m-l+1;
	int y=r-m;
	int left[x];
	int right[y];
	for (int i = 0; i < x; ++i)
	{
		left[i]=a[l+i];
	}
	for (int i = 0; i < y; ++i)
	{
		right[i]=a[m+1+i];
	}
	int start,final;
	start=0;
	final=0;
	int res=0;
	int i=l;
	while((start<x) && (final<y))
	{
		if (left[start]<=right[final])
		{
			a[i]=left[start];
			start++;
		}
		else
		{
             a[i]=right[final];
             final++;
             res=res+(x-start);
		}
		i++;
	}
	while(start<x)
	{
		a[i]=left[start];
		i++;
		start++;
	}
	while(final<y)
	{
		a[i]=right[final];
	    i++;
		final++;
	}
	return res;
}
int countinversion(int a[],int l,int r)
{
    int res=0;
	if (l<r)
	{
		int m=(l+r)/2;
	    res+=countinversion(a,l,m);
	    res+=countinversion(a,m+1,r);
	    res+=countandmerge(a,l,m,r);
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
    cout<<countinversion(b,0,a);
    
	return 0;
}