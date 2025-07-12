#include<bits/stdc++.h>
using namespace std;

int func(int a,int b)
{
     for (int i = 0; i < b; ++i)
     {
     	if ((a*i)%b==1)
     	{
     		return i;
     	}
     }
     
     return -1;
}
int main(int argc, char const *argv[])
{
	long int a,b;
	cin>>a>>b;
	cout<<func(a,b);
	return 0;
}