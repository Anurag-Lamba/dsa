#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;

void printsnake(int mat[m][n])
{
	for (int i = 0; i < m; ++i)
	{
		if (i%2==0)
		{
			for (int j = 0; j <n; ++j)
			{
				cout<<mat[i][j]<<" ";
			}
		}
		else
		{
			for (int j = n-1; j>=0; j--)
			{
				cout<<mat[i][j]<<" ";
			}
		}
	}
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
	printsnake(c);
	return 0;
}