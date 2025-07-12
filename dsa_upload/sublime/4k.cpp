#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	if (a<=9)
	{
		return a;
	}
	int res=(a%10);
	return res+func(a/10);

}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<func(a);
	return 0;
}