#include<bits/stdc++.h>
using namespace std;

int Rbsearch(int a[],int low,int high,int c,int b)
{
    int mid=(low+high)/2;
    if (low>high)
    {
    	return -1;
    }
    if (a[mid]<c)
    {
    	return Rbsearch(a,mid+1,high,c,b);
    }
    else if(a[mid]>c)
    {
    	return Rbsearch(a,low,mid-1,c,b);
    }
    else
    {
    	if ((mid==(b-1))||(a[mid+1]!=a[mid]))
    	{
    		return mid;
    	}
    	else
    	{
    		return Rbsearch(a,mid+1,high,c,b);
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


int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<Rbsearch(a,0,b-1,c,b)<<endl;
	cout<<Ibsearch(a,b-1,c)<<endl;
	return 0;
}