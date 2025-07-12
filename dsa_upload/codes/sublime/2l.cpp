#include<bits/stdc++.h>
using namespace std;

int  func1(int a,int b)
{
    int res=1;
    if(b%2==0)
    {	
	for (int i = 1; i<=(b/2) ; ++i)
	{
		res=res*a;
	}
	res=res*res;
	return res;

    }

    else
    {
        for (int i = 1; i<=((b-1)/2) ; ++i)
	{
		res=res*a;
	}
	res=res*res*a;
	return res;
    }
}


int func2(int a,int b)  ///BEST SOLN
{
	
	if (b<=0)
	{
		return 1;
	}
	int res=func2(a,(b/2));
	res=res*res;
	 if(b%2==0)
	{
		return res;
	}
	else
	{
		return res*a;
	}

}

int main(int argc, char const *argv[])
{
	int m,n;
	cin>>m>>n;
	cout<<func2(m,n);
	return 0;
}