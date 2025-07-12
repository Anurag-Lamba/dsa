#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    for (int i = 0; i < b; ++i)
    {
    	a[i]+=(a[a[i]]%b)*b;
    }
    for (int i = 0; i < b; ++i)
    {
    	a[i]=a[i]/b;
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
	for (int i = 0; i < b; ++i)
	{
		cout<<a[i]<<" ";
	}
	return 0;
}