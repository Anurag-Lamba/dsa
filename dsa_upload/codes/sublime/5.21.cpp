#include<bits/stdc++.h>
using namespace std;

int findlarge(int a[],int b)
{
    int res=0;
	for (int i = 1; i < b; ++i)
	{
		if(a[res]<a[i])
		{
			res=i;
		}
	}
	return res;
}

void func(int a[],int b)
{
    int z=findlarge(a,b);
    if ((z==0)||(z==(b-1)))
    {
    	cout<<"NO";
    	return;
    }
    int res0=1;
    int res1=1;

    for (int i = 1; i < b; ++i)
    {
    	int l=(i+z)%b;
    	int k=(i+z-1)%b;
    	if (a[k]>=a[l])
    	{
    		continue;
    	}
    	else
    	{
    		res0=0;

    	}
    }

    z=(z+1)%b;
    for (int i = 1; i < b; ++i)
    {
    	int l=(i+z)%b;
    	int k=(i+z-1)%b;
    	if (a[k]<=a[l])
    	{
    		continue;
    	}
    	else
    	{
    		res1=0;
    	}
    }
    int final=(res0|res1);
    if (final==0)
    {
    	cout<<"NO";
    }
    else
    {
    	cout<<"YES";
    }
    return ;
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
	func(a,b);
	
	return 0;
}