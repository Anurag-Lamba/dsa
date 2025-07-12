#include<bits/stdc++.h>
using namespace std;

void func1(int a,int b)
{
	int x=1;
	b=b-1;
	x=(x<<b);
	if (a&x!=0)
	{
		/* code */
		cout<<"yes";
	}
	else
	{
		cout<<"no";
	}
}


void func2(int a,int b)
{
	int x=1;
	b=b-1;
	a=(a>>b);
	if (a&x!=0)
	{
		/* code */
		cout<<"yes";
	}
	else
	{
		cout<<"no";
	}
}

int main(int argc, char const *argv[])
{
	int n,k;
	cin>>n>>k;
	func1(n,k);
	return 0;
}