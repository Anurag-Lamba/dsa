#include<bits/stdc++.h>
using namespace std;

const int m=4;

void transpose(int mat[m][m])
{
	for (int i = 0; i < m; ++i)
	{
		for (int j = i+1; j < m; ++j)
		{
			swap(mat[i][j],mat[j][i]);
		}
	}
	return ;
}

void rotate(int a[m][m])
{
	transpose(a);
	int low=0,high=m-1;
	while(low<high)
	{
		for (int i = 0; i < m; ++i)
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
	int c[m][m];
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			cin>>c[i][j];
		}
	}
	rotate(c);
	return 0;
}