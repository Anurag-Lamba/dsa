#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	if(a<=9)
	{
		return a ;
	}
	return (a%10)+func(a/10);
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func(a);
	return 0;
}