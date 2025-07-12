#include<bits/stdc++.h>
using namespace std;

const int m=4,n=5;

int largestrecforrow(int arr[],int n)
{
	stack<int>s;
	int curr=0,res=0;
	int tp=0;
	for (int i = 0; i < n; ++i)
	{
		while((s.empty()==false) && (arr[s.top()]>=arr[i]))
		{
			tp=s.top();
			s.pop();
			curr=arr[tp]*(s.empty()?i:(i-s.top()-1));
			res=max(res,curr);
		}
		s.push(i);
	}
	while(s.empty()==false)
	{
		tp=s.top();
		s.pop();
		curr=arr[tp]*(s.empty()?n:(n-s.top()-1));
		res=max(res,curr);
	}
	return res;
}

int largestrec(int arr[m][n])
{
	int res=largestrecforrow(arr[0],n);
	for (int i = 1; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (arr[i][j]==1)
			{
				arr[i][j]+=arr[i-1][j];
			}
		}
		res=max(res,largestrecforrow(arr[i],n));
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int a[m][n];
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>a[i][j];
		}
	}
	cout<<largestrec(a);
	return 0;
}