#include<iostream>
using namespace std;


int func1(int a)
{
	int b;
	b=9*a+160;
	b=b/5;
	return b;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}