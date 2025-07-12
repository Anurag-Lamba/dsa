#include<bits/stdc++.h>
using namespace std;

int func1(int a)
{
	int res=1;
	for (int i = 1; i <=a; ++i)
	{
		res=res*i;
	}
	return res;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}