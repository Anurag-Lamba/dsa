#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;

void printboundary(int mat[m][n])
{
	if (m==1)
	{
		for (int i = 0; i < n; ++i)
		{
			/* code */
			cout<<mat[0][i]<<" ";
		}
		
	}
	else if (n==1)
	{
		for (int i = 0; i < m; ++i)
		{
			/* code */
			cout<<mat[i][0]<<" ";
		}
	}
	else
	{
		for (int i = 0; i < n; ++i)
	    {
		cout<<mat[0][i]<<" ";
	    }
	    for (int i = 1; i < m; ++i)
	    {
		cout<<mat[i][n-1]<<" ";
	    }
	    for (int i = n-2; i >=0; i--)
	    {
	  	cout<<mat[m-1][i]<<" ";
	    }
	    for (int i = m-2; i>0; i--)
	    {
		cout<<mat[i][0]<<" ";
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
	printboundary(c);
	return 0;
}