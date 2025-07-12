//PREFIX SUM TECHNIQUE-1

#include<bits/stdc++.h>
using namespace std;

int func(int start,int end,int prefixsum[],int a)
{
	if (start==0)
	{
		return prefixsum[end];
	}
	int res=prefixsum[end]-prefixsum[start-1];
	return res;
}

void checkequi(int prefixsum[],int b)
{
	for (int i = 0; i < b; ++i)
	{
		int c=prefixsum[i-1];
		if (i==0)
		{
			c=0;
		}
		int d=prefixsum[b-1]-prefixsum[i];
		if (c==d)
		{
			cout<<"YES";
			return;
		}
	}
	cout<<"NO";
	return;
}


int main(int argc, char const *argv[])
{
	int a,c,d;
	cin>>a;
	int b[a];
	int prefixsum[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
	int sum=0;
	for (int i = 0; i < a; ++i)
	{
		sum+=b[i];
		prefixsum[i]=sum;
	}

    //cin>>c>>d;
    //cout<<func(c,d,prefixsum,a);

    //PROBLEM 2

    checkequi(prefixsum,a);
    
    
	return 0;
}