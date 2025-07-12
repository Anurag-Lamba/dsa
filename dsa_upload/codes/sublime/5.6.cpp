#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{

	for (int i = 0; i < b-1; ++i)
	{
		if ((a[i+1]>=a[i]))
		{
			cout<<a[i+1]<<" ";
		}
		else
		{
		    cout<<a[i]<<" ";
		}
	}
    return ;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}

	func(a,b);
	return 0;
}