#include<bits/stdc++.h>
using namespace std;

const int m=2,n=2;

void boolean(int a[m][n])
{
	int row[m];
	int column[n];
	for (int i = 0; i < m; ++i)
	{
		row[i]=0;
	}
	for (int i = 0; i < n; ++i)
	{
		column[i]=0;
	}
	int i=0,j=0;
	while((i<m)&&(j<n))
	{
		if (a[i][j]==1)
		{
			row[i]=1;
			column[j]=1;
		}
		if ((j+1)<n)
		{
			j++;
			continue;
		}
		i++;
		j=0;
	}
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j <n ; ++j)
		{
			if((row[i]==1)||(column[j]==1))
			{
				a[i][j]=1;
			}
		}
	}
	
	return;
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
	boolean(c);
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}