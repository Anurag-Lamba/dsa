//INCOMPLETE

#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
    int ptr=0;
    for (int i = 0; i < b; ++i)
    {
    	if (a[i]==1)
    	{
    		ptr=1;
    		break;
    	}
    }
    if (ptr==0)
    {
    	return 1;
    }

    for (int i = 0; i < b; ++i)
    {
    	if ((a[i]<0) ||(a[i]>b))
    	{
    		a[i]=1;
    	}
    }
    for (int i = 0; i < b; ++i)
    {
    	a[(a[i]-1)%b]+=b;
    }
    for (int i = 0; i < b; ++i)
    {
    	if (a[i]<=b)
    	{
    		return i+1;
    	}
    }
    
    return b+1;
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