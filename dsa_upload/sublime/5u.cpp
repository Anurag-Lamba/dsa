#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int res0=0;
	int res1=0;
	if (a[0]==1)
	    {
		   res0++;
	    }
	
    for (int i = 0; i <b; ++i)
    {
    
    	if ((a[i-1]==1) &&(a[i]==1))
    	{
    		res0++;
    	}
    	if (a[i]==0)
    	{
    		res0=0;
    		if (a[i+1]==1)
	       {
		      res0++;
	         }
    	}
    	res1=max(res0,res1);
    }
    return res1;
}

int bettersol(int a[],int b)
{
	int res=0;
	int curr=0;
	for (int i = 0; i < b; ++i)
	{
		if (a[i]==0)
		{
			curr=0;
		}
		else
		{
			curr++;
            res=max(res,curr);
		}
	}
	return res;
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
    //cout<<func(b,a);
    cout<<bettersol(b,a);
    
	return 0;
}