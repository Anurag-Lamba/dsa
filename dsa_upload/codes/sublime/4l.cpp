#include<bits/stdc++.h>
using namespace std;

int func(int a,int b,int c,int d)
{
	if(a==0)
	{
	     return 0;
	}
	if(a<0)
	{
	     return -1 ;
	}
	int res;
	int x=func(a-b,b,c,d);
	int y=func(a-c,b,c,d);
	int z=func(a-d,b,c,d);
	int l=max(x,y);
	res=max(l,z);

	if(res==-1)
	{
		return -1;
	}
	return res+1;
	


	
}

int main(int argc, char const *argv[])
{
	int a,b,c,d;
	cin>>a>>b>>c>>d;
    cout<<func(a,b,c,d);
	return 0;
}