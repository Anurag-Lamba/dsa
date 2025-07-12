#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b[],int c)
{
    int arr[1000];
    for (int i = 0; i < 1000; ++i)
    {
    	arr[i]=0;
    }
    for (int i = 0; i < c; ++i)
    {
    	arr[a[i]]=1;
    	arr[b[i]+1]=-1;
    }
    int res=0;
    int max=arr[0];
    for (int i = 1; i < 1000; ++i)
    {
    	arr[i]+=arr[i-1];
    	if (max<arr[i])
    	{
    		max=arr[i];
    		res=i;
    	}
    }
    return res;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int L[b],R[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>L[i];
	}
	for (int i = 0; i < b; ++i)
	{
		cin>>R[i];
	}

	cout<<func(L,R,b);
	return 0;
}