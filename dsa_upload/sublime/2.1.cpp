#include<iostream>
using namespace std;


int func1(int a)
{
	if (a>=0)
	{
		/* code */
		return a;
	}
	else
	{
         int b=0-a;
         return b;
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}