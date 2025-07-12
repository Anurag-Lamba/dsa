#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;

void printboundary(int mat[m][n],int k)
{
	if ((m-k)==1)
	{
		for (int i = 0; i < n-k; ++i)
		{
			/* code */
			cout<<mat[0][i]<<" ";
		}
		
	}
	else if ((n-k)==1)
	{
		for (int i = 0; i < m-k; ++i)
		{
			/* code */
			cout<<mat[i][0]<<" ";
		}
	}
	else
	{
		for (int i = k; i < n-k; ++i)
	    {
		cout<<mat[k][i]<<" ";
	    }
	    for (int i = k+1; i < m-k; ++i)
	    {
		cout<<mat[i][n-1-k]<<" ";
	    }
	    for (int i = n-2-k; i >=k; i--)
	    {
	  	cout<<mat[m-1-k][i]<<" ";
	    }
	    for (int i = m-2-k; i>k; i--)
	    {
		cout<<mat[i][k]<<" ";
	    }
	}
	return ;
}

void spiral(int a[m][n])
{
	int k=min(m,n);
	if (k%2==0)
	{
		k=(k/2);
	}
	else
	{
		k=(k+1)/2;
	}
	for (int i = 0; i < k; ++i)
	{
		printboundary(a,i);
	}
}

void samelogic(int mat[m][n])
{
	int top=0,bottom=m-1,left=0,right=n-1;
	while((top<=bottom)&&(left<=bottom))
    {
    	for (int i = left; i <=right; ++i)
	    {
		cout<<mat[top][i]<<" ";
	    }
	    top++;
	    for (int i =top; i <=bottom; ++i)
	    {
		cout<<mat[i][right]<<" ";
	    }
	    right--;
	    for (int i =right; i >=left; i--)
	    {
	  	cout<<mat[bottom][i]<<" ";
	    }
	    bottom--;
	    for (int i = bottom; i>=top; i--)
	    {
		cout<<mat[i][left]<<" ";
	    }
	    left++;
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
	//spiral(c);
	samelogic(c);
	return 0;
}