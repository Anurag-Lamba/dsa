#include<bits/stdc++.h>
using namespace std;


void func(int a[],int b)
{
	int k=a[0];
	for (int i = 0; i<b-1; ++i)
	{
		a[i]=a[i+1];
	}
	a[b-1]=k;
	return ;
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
    
    for (int i = 0; i <a; ++i)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}