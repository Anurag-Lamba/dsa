#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,int c)
{
	int d[1000];
	d[b]=c;
	for (int i = 0; i <b; ++i)
	{
		d[i]=a[i];
		cout<<d[i]<<" ";
	}
	cout<<d[b];

}

int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}

	func(a,b,c);
	return 0;
}