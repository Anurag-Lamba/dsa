#include<bits/stdc++.h>
using namespace std;

void prevgreater(int arr[],int n)
{
	stack<int>s;
	s.push(arr[0]);
	cout<<"-1 ";
	for (int i = 1; i < n; ++i)
	{
		while((s.empty()==false) && (s.top()<=arr[i]))
		{
             s.pop();
		}
		int span=s.empty()?-1:s.top();
		cout<<span<<" ";
		s.push(arr[i]);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	prevgreater(a,n);
	return 0;
}