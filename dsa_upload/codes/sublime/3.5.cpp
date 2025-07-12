#include<bits/stdc++.h>
using namespace std;

int func1(int a,int b)
{
	if(a==b)
	{
		return 0;
	}
    int res=0;
	int count=0;
	while((a>0) ||(b>0))
	{
		if((a&1)==0)
		{
			if((b&1)==1)
			{
			 res++;
		    }
		}
		if((a&1)==1)
		{
			if((b&1)==0)
			{
			 res++;
		    }
		}

		a=a>>1;
		b=b>>1;
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
	cout<<func1(a,b);
	return 0;
}