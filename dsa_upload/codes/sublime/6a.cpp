#include<bits/stdc++.h>
using namespace std;

int binarysearch(int a[],int b,int c)
{
    int low=0;
    int high=b-1;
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
int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<binarysearch(a,b,c);
	return 0;
}