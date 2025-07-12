#include<bits/stdc++.h>
using namespace std;


int func(int a,int b)
{
	if (a==1)
	{
		
		return 0 ;
	}
	else
	{
		return (func(a-1,b)+b)%a;
	}
}

int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
    cout<<func(a,b);
	return 0;
}