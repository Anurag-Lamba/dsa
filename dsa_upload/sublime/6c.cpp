#include<bits/stdc++.h>
using namespace std;

int MYSOL(int a[],int b,int c)
{
    int res0=b;
    int res1=b;

    int low=0;
    int high=b-1;
    while(low<=high)
    {
    	int mid=(low+high)/2;
    	if (a[mid]==c)
    	{
    		res0=mid;
    		res1=min(res0,res1);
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
    if ((res1>=0) && (res1<b))
    {
    	return res1;
    }
    return -1;
}


int Rbsearch(int a[],int low,int high,int c)
{
    int mid=(low+high)/2;
    if (low>high)
    {
    	return -1;
    }
    if (a[mid]<c)
    {
    	return Rbsearch(a,mid+1,high,c);
    }
    else if(a[mid]>c)
    {
    	return Rbsearch(a,low,mid-1,c);
    }
    else
    {
    	if ((mid==0)||(a[mid-1]!=a[mid]))
    	{
    		return mid;
    	}
    	else
    	{
    		return Rbsearch(a,low,mid-1,c);
    	}
    }

}


int Ibsearch(int a[],int b,int c)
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


int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<MYSOL(a,b,c)<<endl;
	cout<<Rbsearch(a,0,b-1,c)<<endl;
	cout<<Ibsearch(a,b-1,c)<<endl;
	return 0;
}