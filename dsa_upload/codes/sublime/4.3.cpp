#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	if(a==0)
	{
		return 0 ;
	}
	return 1 +func(a/10);
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func(a);
	return 0;
}