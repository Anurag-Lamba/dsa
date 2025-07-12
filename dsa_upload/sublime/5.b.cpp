#include<bits/stdc++.h>
using namespace std;

int binarysearch(int a[],int low,int high,int c)
{
    int mid=(low+high)/2;
    if (low>high)
    {
    	return -1;
    }
    if (a[mid]==c)
    {
    	return mid;
    }
    else if (a[mid]<c)
    {
    	return binarysearch(a,mid+1,high,c);
    }
    else
    {
    	return binarysearch(a,low,mid-1,c);
    }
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
	cout<<binarysearch(a,0,b-1,c);
	return 0;
}