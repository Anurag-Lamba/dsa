#include<bits/stdc++.h>
using namespace std;

int func(int a,int b)
{
	if(b==1)
	{
		return a;
	}
	return a*func(a,b-1);
}

int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
	cout<<func(a,b);
	return 0;
}