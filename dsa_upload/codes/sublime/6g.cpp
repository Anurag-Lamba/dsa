#include<bits/stdc++.h>
using namespace std;

int firstoccur(int a[],int b,int c)
{
    int low=0;
    int high=b-1;
    while(low<=high)
    {
    	int mid=(low+high)/2;
    	if (a[mid]==c)
    	{
    		if ((mid==0)||(a[mid-1]!=a[mid]))
    	    {
    		   return mid;
    	    }
    	    else
    	    {
    		  high=mid-1;
    	    }
    	}
    	if (a[mid]<c)
    	{
    		low=mid+1;
    	}
    	else
    	{
    		high=mid-1;
    	}
    }
    return -1;
}

int findone(int a[],int b)
{
	if (a[0]==1)
	{
		return b+1;
	}
	if (a[b]==0)
	{
		return 0;
	}
	int d=firstoccur(a,b,1);
	if (d==-1)
	{
		return 0;
	}
	return b+1-d;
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
	cout<<findone(a,b-1)<<endl;
	return 0;
}