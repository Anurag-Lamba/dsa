#include<bits/stdc++.h>
using namespace std;

int func1(int n)
{
	if((n==2) || (n==3) || (n==5))
        {
            return 1;
        }
        if((n==1) || (n%5==0))
        {
            return 0;
        }
        for(int i=2;i<=sqrt(n);i++)
        {
            if(n%i==0)
            {
                return 0;
            }
        }
        return 1;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}