#include<iostream>
using namespace std;

int func1(int a)//my solution //best sol
{

	return a*(a+1)/2;
}

int func2(int a)
{
	int sum=0;
	for (int i = 1; i <=a; ++i)
	{
		sum=sum+i;
	}
	return sum;
}

int func3(int a)
{
	int sum=0;
	for (int i = 1; i <=a; ++i)
	{
		for (int j = 1; j <=i; ++j)
		{
			sum=sum+1;
		}
		
	}
	return sum;
}


int main(int argc, char const *argv[])

{
	int n;
	cin>>n;
	cout<<func1(n)<<endl;
	cout<<func2(n)<<endl;
	cout<<func3(n)<<endl;
	return 0;
}
