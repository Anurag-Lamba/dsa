#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;


void  exchange(int a[m][n])
{
	int low=0,high=m-1;
	while(low<high)
	{
		for (int i = 0; i < n; ++i)
		{
			swap(a[low][i],a[high][i]);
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