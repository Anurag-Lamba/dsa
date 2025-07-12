#include<bits/stdc++.h>
using namespace std;

int binarysearch(int a[],int b,int low,int high,int c)
{
    while(low<=high)
    {
    	int mid=(low+high)/2;
    	if (a[mid]==c)
    	{
    		return mid;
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

int func(int a[],int b,int c)//MY SOL WORK WELL
{
    int low=0;
    int high=2;
    while(a[low]<=c)
    {
    	if (a[high]<c)
    	{
    		low=high;
    		high=high*2;
    		continue;
    	}
    	else
    	{
    		int mid=(low+high)/2;
    	    if (a[mid]==c)
    	    {
    		    return mid;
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

    }
    return -1;
}

int func2(int a[],int b,int c)///BETTER WRITTEN
{
     if (a[0]==c)
     {
     	return 0;
     }
     int i=1;
     while(a[i]<c)
     {
     	i=i*2;
     }
     if (a[i]==c)
     {
     	return i;
     }
     return binarysearch(a,b,(i/2)+1,i-1,c);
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
	cout<<func(a,b,c)<<endl;
	cout<<func2(a,b,c);
	return 0;
}