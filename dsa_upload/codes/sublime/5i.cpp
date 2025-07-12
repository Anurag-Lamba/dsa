#include<bits/stdc++.h>
using namespace std;


int func(int a[],int b)
{
	int res0=1;
	int res1=1;
	for (int i = 0; i <b-1; ++i)
	{
		if(a[i]<=a[i+1])
		{
			continue;
		}
		else 
		{
		    res0=0;
		    break;
		}	
	}
	for (int i = 0; i <b-1; ++i)
	{
		if(a[i]>=a[i+1])
		{
			continue;
		}
		else 
		{
		    res1=0;
		    break;
		}	
	}
	return (res0 | res1);
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    cout<<func(b,a)<<endl;
	return 0;
}