//#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void func1(int a)///my soln
{
	int b[10];
	int j=0;
	for (int i = 1; i*i <=a; ++i)
	{
		if (i*i==a)
		{
			cout<<i<<" ";
			continue;
		}
		if (a%i==0)
		{
			cout<<i<<" ";
			int c=a/i;
			b[j]=c;
			j=j+1;
			

		}
		else
		{
			continue;
		}
	}

	for (int i = j-1; i>=0;i--)
	{
		cout<<b[i]<<" ";
	}

}

void func2(int a)////better soln as no array used
{
	for (int i = 1; i*i <=a; ++i)
	{
		
		if (a%i==0)
		{
			cout<<i<<" ";
		}
		
	}
	int f;
	f=sqrt(a);
	if (f*f==a)
	{
		f--;
	}
	for (int i = f; i>=1; --i)
	{
		if (a%i==0)
		{
			cout<<(a/i)<<" ";
		}
	}


}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	func1(a);
	return 0;
}