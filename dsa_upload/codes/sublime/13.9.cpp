#include<bits/stdc++.h>
using namespace std;

struct check
{
	int petrol;
	int dist;
};

int result(check arr[],int n)
{
	int start=0;
	int reqpetrol=0;
	int extrapetrol=0;
	for (int i = 0; i < n; ++i)
	{
		extrapetrol+=arr[i].petrol-arr[i].dist;
        if (extrapetrol<0)
        {
        	start=i+1;
        	reqpetrol+=extrapetrol;
        	extrapetrol=0;
        }
	}
	if (reqpetrol+extrapetrol>=0)
	{
		return start;
	}
	return -1;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	check arr[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>arr[i].petrol>>arr[i].dist;
	}
	cout<<result(arr,n);
	return 0;
}