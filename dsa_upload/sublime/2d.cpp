#include<iostream>
using namespace std;

int func1(int n)//ilterative
{
    int res=1;
	for (int i = 1; i <=n; ++i)
	{
		res=res*i;
	}
	return res;
}

int func2(int n)
{
	if(n==0)
	{
		return 1;
	}
	else{
		return n*func2(n-1);
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a)<<endl;
	cout<<func2(a);
	return 0;
}