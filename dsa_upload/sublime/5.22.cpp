#include<bits/stdc++.h>
using namespace std;

 int  func(int a[],int b)
{
    int res0=a[0];
    int res1=a[0];
    for (int i = 1; i < b; ++i)
    {
    	res0=max(res0+a[i],a[i]);
    	res1=max(res0,res1);
    }
    return res1;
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
	cout<<func(a,b);
	return 0;
}