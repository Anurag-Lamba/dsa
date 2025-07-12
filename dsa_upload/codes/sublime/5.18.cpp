#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
        int lmin[b];
    	int rmax[b];
    	lmin[0]=a[0];
    	for (int i = 1; i <b ; ++i)
    	{
    		lmin[i]=min(lmin[i-1],a[i]);
    	}
    	rmax[b-1]=a[b-1];
    	for (int i = b-2; i>=0 ;i--)
    	{
    		rmax[i]=max(a[i],rmax[i+1]);
    	}
    	int i=0;
    	int j=0;
    	int res=-1;
    	while((i<b)&&(j<b))
    	{
    		if (lmin[i]<=rmax[j])
    		{
    			res=max(res,j-i);
    			j++;
    		}
    		else
    		{
    			i++;
    		}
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