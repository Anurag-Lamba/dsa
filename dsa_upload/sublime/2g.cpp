#include<iostream>
using namespace std;



//A*B=HCF(A,B)*LCM(A,B)


int func1(int a,int b)//find gcd
{
	if(b==0)
	{
		return a;
	}
	else
	{
		return func1(b,a%b);
	}
}
int func2(int a,int b)///find lcm
{
	return a*b/(func1(a,b));
}


int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
	cout<<(func2(a,b));
	return 0;
}