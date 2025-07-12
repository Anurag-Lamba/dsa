#include<iostream>
using namespace std;


int func1(int n)//ilterative soln
{
	int count=0;
	while(n!=0)
	{
			count++;
			n=n/10;
	}
	return count;
}

int func2(int n)
{
	if(n==0)
	{
		return 0;
	}
	else{
		return 1+ func2(n/10);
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