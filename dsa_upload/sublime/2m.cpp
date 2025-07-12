////ILTERATIVE POWER(BINARY EXPONENTIATION)

#include<bits/stdc++.h>
using namespace std;

int func1(int a,int b)
{
	int res=1;
	while(b>0)
	{
		if(b%2!=0)
		{
			res=res*a;
		}
		a=a*a;
		b=b/2;
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int m,n;
	cin>>m>>n;
	cout<<func1(m,n);
	return 0;
}