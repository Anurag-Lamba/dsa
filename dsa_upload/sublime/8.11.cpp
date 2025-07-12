#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;


void  exchange(int a[m][n])
{
	int low=0,high=n-1;
	while(low<high)
	{
		for (int i = 0; i < m; ++i)
		{
			swap(a[i][low],a[i][high]);
		}
		low++;
		high--;
	}
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j <m; ++j)
		{
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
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
	exchange(c);
	return 0;
}