#include<bits/stdc++.h>
using namespace std;

bool func1(int n)
{
    if (n==0)
    {
    	/* code */
    	return false;
    }
    while(n!=1)
    {
    	if(n%2!=0)
    	{
    		return false;
    	}
    	n=n/2;
    }
    return true;
}


int BRIAN_KERNINGAM_ALGO(int n)
{
	int res=0;
	while(n>0)
	{
		n=n&(n-1);
		res++;
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	cout<<func1(n)<<endl;
	if (BRIAN_KERNINGAM_ALGO(n)==1)
	{
		cout<<1;
	}
	else
		{
			cout<<0;
		}
		

	return 0;
}