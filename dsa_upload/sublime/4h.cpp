#include<bits/stdc++.h>
using namespace std;

//factorial
int fact(int n)
{
	if(n==0)
	{
		return 1;
	}
	return n*fact(n-1);
}
int fab(int n)
{
	if(n==0)
	{
		return 0;
	}
	if(n==1)
	{
		return 1;
	}
	return fab(n-1)+fab(n-2);
}


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<fact(a)<<endl;
    cout<<fab(a)<<endl;
	return 0;
}

