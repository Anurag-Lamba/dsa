#include<bits/stdc++.h>
using namespace std;

const int m=3,n=5;



int median(int a[m][n])
{
	int min=a[0][0],max=a[0][n-1];
	for (int i = 1; i < m; ++i)
	{
		if (a[i][0]<min)
		{
			min=a[i][0];
		}
		if (a[i][n-1]>max)
		{
			max=a[i][n-1];
		}
	}
	int medpos=(m*n+1)/2;
	while(min<max)
	{
         int mid=(min+max)/2;
         int midpos=0;
         for (int i = 0; i < m; ++i)
         {
         	midpos+=upper_bound(a[i],a[i]+n,mid)-a[i];
         }
         if (midpos<medpos)
         {
         	min=mid+1;
         }
         else
         {
         	max=mid-1;
         }
	}
	return min;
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
	cout<<median(c);
	
	return 0;
}