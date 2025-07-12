#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	if((a==0) || (a==1))
	{
		return a ;
	}
	return func(a-1)+func(a-2);
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func(a);
	return 0;
}