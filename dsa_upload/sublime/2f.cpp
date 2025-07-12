#include<iostream>
using namespace std;

int func1(int x,int y)///euclieden method>best soln
{
	int c,d;
    c=min(x,y);
    d=max(x,y);
	if(d%c==0)
	{
		return c;
	}
	else
	{
		return func1(d-c,c);
	}
}

int func2(int a,int b)///modified  euclieden method
{
	while(a!=b)
	{
		if(a>b)
		{
			a=a-b;
		}
		else
		{
			b=b-a;
		}
	}
	return a;
}


int func3(int a,int b)///modified  euclieden method>best soln
{
	if(b==0)
	{
		return a;
	}
	else
	{
		return func3(b,a%b);
	}
}
int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
    cout<<func1(a,b);
    cout<<func2(a,b);
    cout<<func3(a,b);
	
	return 0;
}