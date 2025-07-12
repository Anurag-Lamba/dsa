#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
    int diff;
    int res=a[1]-a[0];
    res=abs(res);
	for (int i = 2; i < b; ++i)
	{
		diff=a[i]-a[i-1];
		diff=abs(diff);
		if (diff<res)
		{
			res=diff;
		}
	}
	diff=(a[b-1]-a[0]);
	diff=abs(diff);
	if (diff<res)
	{
		res=diff;
	}
    return res;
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