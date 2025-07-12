#include<bits/stdc++.h>
using namespace std;

int bettersol(int a[],int b)
{
	int profit=0;
	for (int i = 1; i <b; ++i)
	{
		if (a[i]>a[i-1])
		{
			profit=profit+a[i]-a[i-1];
		}
	}
	return profit;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    cout<<bettersol(b,a);
    
	return 0;
}