#include<bits/stdc++.h>
using namespace std;

int func(int n)
{
	if (n==0)
	{
		return 0;
	}
	return n+func(n-1);
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<func(a);
	return 0;
}