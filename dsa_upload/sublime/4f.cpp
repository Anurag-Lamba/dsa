#include<bits/stdc++.h>
using namespace std;
 
void func(int a)
{
	
	if(a==0)
	{
		return;
	}
	func(a-1);
	cout<<a<<" ";
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    func(a);
	return 0;
}