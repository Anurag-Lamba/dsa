#include<bits/stdc++.h>
using namespace std;

struct mystack
{
	stack<int>s;
	int min;

	int getmin()
	{
        return min;
	}
	int peek()
	{
		int t=s.top();
		return (t<=min)?min:t;
	}
	void push(int x)
	{
		if (s.empty())
		{
			min=x;
			s.push(x);
		}
		else if (x<=min)
		{
			s.push((2*x)-min);
			min=x;
		}
		else
		{
			s.push(x);
		}
	}
	int pop()
	{
		int t=s.top();
		s.pop();
		if (t<=min)
		{
			int res=min;
			min=(2*min)-t;
			return res;
		}
		else
		{
			return t;
		}
	}
};

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	mystack s;
	for (int i = 0; i < n; ++i)
	{
		s.push(a[i]);
	}
	for (int i = 0; i < n; ++i)
	{
		cout<<s.getmin()<<" ";
		s.pop();

	}
	return 0;
}