#include<bits/stdc++.h>
using namespace std;

 void func(int a[],int n)
{
    int d[n];
    for (int i = 0; i < n-1; ++i)
    {
    	if (a[i]<a[i+1])
    	{
    		d[i]=0;
    	}
    	if (a[i]>a[i+1])
    	{
    		d[i]=1;
    	}
    }
    d[n-1]=1;
    int k=0;
    for (int i = 0; i < n; ++i)
    {
    	if ((k==0) && (d[i]==0))
    	{
    		cout<<"("<<i<<",";
    		k=1;
    	}
    	if ((k==1) && (d[i]==1))
    	{
    		cout<<i<<")";
    		k=0;
    	}

    }
    return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	func(a,n);
	return 0;
}