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
	mystack s;
	s.push(5);
	s.push(10);
	s.push(20);
	s.push(2);
	s.push(6);
	s.push(4);
	cout<<s.getmin()<<" \n";
	cout<<s.pop()<<" ";
	cout<<s.pop()<<" ";
    s.push(2);
	cout<<s.pop()<<" ";
    s.push(1);
    cout<<s.getmin()<<" \n";
	cout<<s.pop()<<" ";
	cout<<s.pop()<<" ";
	return 0;
}