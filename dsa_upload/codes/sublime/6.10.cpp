#include<bits/stdc++.h>
using namespace std;

int sumofarray(int a[],int b)
{
	int s=0;
	for (int i = 0; i <=b+1; ++i)
	{
		s+=a[i];
	}
	return s;
}
int fact(int a)
{
	int s=1;
	for (int i = 1; i <=a; ++i)
	{
		s*=i;
	}
	return s;
}
int product(int a[],int b)
{
	int s=1;
	for (int i = 0; i <b+2; ++i)
	{
		s*=a[i];
	}
	return s;
}

void func(int a[],int b)
{
	int x,y;
	int z=sumofarray(a,b)-((b+1)*b/2);
	int w=(product(a,b)/fact(b));
	int u=sqrt((z*z)-(4*w));
	x=(z+u)/2;
	y=z-x;
    cout<<x<<" "<<y<<endl;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a+2];
	for (int i = 0; i < a+2; ++i)
	{
		cin>>b[i];
	}
	func(b,a);
	return 0;
}