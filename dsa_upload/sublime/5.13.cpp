#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
    
    if ((a[b]-a[0])==0)
    	{
    		return 1;
    	}
    for (int i = 1; i < b; ++i)
    {
    	if (a[i-1]==(a[b-1]-a[i]))
    	{
    		return i+1;
    	}
    }
    return -1;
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
	int presum[b];
	presum[0]=a[0];
	for (int i = 1; i < b; ++i)
	{
		presum[i]=a[i]+presum[i-1];
	}
	cout<<func(presum,b);
	return 0;
}