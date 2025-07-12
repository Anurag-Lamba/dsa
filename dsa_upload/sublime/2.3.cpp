#include<bits/stdc++.h>
using namespace std;

void func1(int a,int b,int c)
{
	int d=(b*b)-(4*a*c);
	
	if (d<0)
	{
		cout<<"roots are imaginary";
	}
	else if(d==0)
	{
		int e=-(b/(2*a));
		cout<<"roots are "<<e<<" and "<<e;
	}
	else
	{
       int f=(-b-(sqrt(d)))/(2*a);
       int g=(-b+(sqrt(d)))/(2*a);
       cout<<"roots are "<<f<<" and "<<g;
	}
	
}
int main(int argc, char const *argv[])
{
	int a,b,c;
	cin>>a>>b>>c;
	func1(a,b,c);
	return 0;
}