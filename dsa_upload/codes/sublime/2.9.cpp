#include<bits/stdc++.h>
using namespace std;

long int func(long int a,long int b)
{
     long int z=1000000007;
     // a=a%z;
     // b=b%z;
     // cout<<a<<" "<<b<<endl;
     // a=a+b;
     // a=a%z;
     return (a%z+b%z)%z;
}
int main(int argc, char const *argv[])
{
	long int a,b;
	cin>>a>>b;
	cout<<func(a,b);
	return 0;
}