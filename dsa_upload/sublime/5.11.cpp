#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    int k=(b/2);
    for (int i = 0; k>0 ; i=i+2)
    {
    	swap(a[i],a[i+1]);
        k--;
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