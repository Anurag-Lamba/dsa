#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	int i=0;
	int b=0;
	for (int i = 0; i < 64; i=i+2)
	{
		/* code */
		int c=(a>>i)&1;
		int d=(a>>(i+1))&1;
		d=d<<i;
		c=c<<(i+1);
		b=(b|c|d);

	}
	return b;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<func(a);
	return 0;
}