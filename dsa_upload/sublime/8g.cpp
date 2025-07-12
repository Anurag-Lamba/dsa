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
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j <m; ++j)
		{
			cout<<mat[i][j]<<" ";
		}
		cout<<endl;
	}
	return ;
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
	transpose(c);
	return 0;
}