#include<bits/stdc++.h>
using namespace std;


int func(int a[],int b)
{
	int k=1;
	for (int i = 1; i<b; ++i)
	{
		if (a[i]>a[i-1])
		{
			a[k]=a[i];
			k++;
		}
	}
	return k;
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
    cout<<func(b,a)<<endl;
    for (int i = 0; i < func(b,a); ++i)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}