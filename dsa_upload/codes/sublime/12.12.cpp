#include<bits/stdc++.h>
using namespace std;

void printspan(int arr[],int n)
{
	stack<int>s;
	s.push(0);
	cout<<"1 ";
	for (int i = 1; i < n; ++i)
	{
		while((s.empty()==false) && (arr[s.top()]<=arr[i]))
		{
             s.pop();
		}
		int span=s.empty()?i+1:i-s.top();
		cout<<span<<" ";
		s.push(i);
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
	printspan(a,n);
	return 0;
}