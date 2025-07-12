#include<bits/stdc++.h>
using namespace std;

int findpower(int n)
{
	int a=0;
	while((1<<a)<=n)
	{
		a++;
	}
	return a-1;
}
int countbits(int n)
{
	if(n<=1)
	{
		return n;
	}
	int x=findpower(n);
	int y= x*(pow(2,(x-1)));
	return y+ (n-pow(2,x)+1) + countbits(n-pow(2,x));
}

int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	cout<<countbits(x);
	return 0;
}