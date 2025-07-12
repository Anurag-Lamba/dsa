#include<bits/stdc++.h>
using namespace std;

const int n=3;

int beautiful(int a[n][n])
{
	int rowsum[n];
	int columnsum[n];
	for (int i = 0; i <n; ++i)
	{
		rowsum[i]=0;
		columnsum[i]=0;
	}
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j <n ; ++j)
		{
			rowsum[i]+=a[i][j];
			columnsum[j]+=a[i][j];
		}
	}
	int maxsum=0;
	for (int i = 0; i < n; ++i)
	{
		maxsum=max(rowsum[i],maxsum);
		maxsum=max(maxsum,columnsum[i]);
	}
	int i=0,j=0,count=0;
	while((i<n)&&(j<n))
	{
         int diff=min(maxsum-rowsum[i],maxsum-columnsum[j]);
         a[i][j]+=diff;
         count+=diff;
         rowsum[i]+=diff;
         columnsum[j]+=diff;
         if (rowsum[i]==maxsum)
         {
         	i++;
         }
         if (columnsum[j]==maxsum)
         {
         	j++;
         }
	}
	
	return count;
}

int main(int argc, char const *argv[])
{
	int c[n][n];
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>c[i][j];
		}
	}
	cout<<beautiful(c)<<endl;
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}