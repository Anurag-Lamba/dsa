#include<bits/stdc++.h>
using namespace std;

const int m=3,n=3;



void sum(int a[m][n])
{
	int upper=0,lower=0;
	for (int i = 0; i < m; ++i)
	{
		for (int j = i; j < n; ++j)
		{
			upper=upper+a[i][j];
		}
	}
	for (int i = 0; i < n; ++i)
	{
		for (int j = i; j < m; ++j)
		{
			lower=lower+a[j][i];
		}
	}
	cout<<upper<<" "<<lower;
	return ;
}

int main(int argc, char const *argv[])
{
	int c[m][n];
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>c[i][j];
		}
	}
	sum(c);
	
	return 0;
}