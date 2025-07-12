#include<bits/stdc++.h>
using namespace std;
 
void func(int a)
{
	if(a==0)
	{
		return;
	}
	cout<<a<<" ";
	func(a-1);
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    func(a);
	return 0;
}