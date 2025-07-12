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

int lastoccur(int a[],int b,int c)
{
    int low=0;
    int high=b-1;
    while(low<=high)
    {
    	int mid=(low+high)/2;
    	if (a[mid]==c)
    	{
    		if ((mid==(b-1))||(a[mid+1]!=a[mid]))
    	    {
    		   return mid;
    	    }
    	    else
    	    {
    		  low=mid+1;
    	    }
    	}
    	else if (a[mid]<c)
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


int binary(int a[],int b,int c)
{
	int res;
	int d=firstoccur(a,b,c);
	if (d==-1)
	{
		return 0;
	}
	int e=lastoccur(a,b,c);
	res=e-d+1;
	return res;
}


int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<binary(a,b-1,c)<<endl;
	return 0;
}