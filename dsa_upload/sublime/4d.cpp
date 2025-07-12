//to find binary equivalent

#include<bits/stdc++.h>
using namespace std;

void binary(int a)
{
	if (a==0)
	{
		/* code */
		return ;
	}
	binary(a/2);
	cout<<(a%2);
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    binary(a);
	return 0;
}