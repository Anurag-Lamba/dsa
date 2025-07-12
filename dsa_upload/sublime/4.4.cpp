#include<bits/stdc++.h>
using namespace std;

int sum(int a)
{
	if(a<=9)
	{
		return a ;
	}
	return (a%10)+sum(a/10);
}

int func(int a)
{
	if(a<=9)
	{
		return a ;
	}
	return func(sum(a));
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func(a);
	return 0;
}