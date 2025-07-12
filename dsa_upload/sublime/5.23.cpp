#include<bits/stdc++.h>
using namespace std;

 int func(int a[],int b)
{
    int res0=0;
    int res1=0;
    for (int i = 0; i <b-1; ++i)
    {
    	if(((a[i]%2==0) && (a[i+1]%2==1)) || ((a[i]%2==1) && (a[i+1]%2==0)))
    	{
    		res0=res0+1;
    		res1=max(res0,res1);
    	}
    	else
    	{
    		res0=0;
    	}
    }
    
    return res1+1 ;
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
	cout<<func(a,b);
	return 0;
}