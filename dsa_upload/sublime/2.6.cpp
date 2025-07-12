#include<bits/stdc++.h>
using namespace std;

int power(int a,int b)
{
	int res=1;
	while(b>0)
	{
		if (b%2==1)
		{
			res=res*a;
		}
		a=a*a;
		b=b/2;
	}
	return res;
}

int func1(int a,int b,int c)
{
	int r=b/a;
	int res=a;

	
	return a*(power(r,c-1));
}

int main(int argc, char const *argv[])
{
	int a,b,c;
	cin>>a>>b>>c;
	cout<<func1(a,b,c);
	return 0;
}