#include<bits/stdc++.h>
using namespace std;


void func(int a[],int b)
{
	for (int i = 0; i <(b/2); ++i)
	{
		swap(a[i],a[b-1-i]);
	}
	return;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    func(b,a);
    for (int i = 0; i < a; ++i)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}