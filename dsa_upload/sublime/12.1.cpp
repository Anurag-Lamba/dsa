#include<bits/stdc++.h>
using namespace std;

struct mystack
{
	int *arr;
	int cap;
	int top;
	mystack(int c)
	{
		cap=c;
		arr=new int[cap];
		top=-1;
	}
	void push(int x)
	{
		if (top==cap-1)
		{
			cout<<"overflow error"<<endl;
			return ;
		}
		top++;
		arr[top]=x;
	}
	int pop()
	{
		if (top==-1)
		{
			cout<<"underflow error";
			return INT_MAX;
		}
		int res=arr[top];
		top--;
		return res;
	}
	int peek()
	{
		if (top==-1)
		{
			cout<<"underflow error";
			return INT_MAX;
		}
		return arr[top];
	}
	int size()
	{
		return (top+1);
	}
	bool isempty()
	{
		return (top==-1);
	}
};

struct MYSTACK
{
	vector<int>v;
	void push(int x)
	{
		v.push_back(x);
	}
	int pop()
	{
		int res=.back();
		v.pop_back();
		return res;
	}
	int size()
	{
		return v.size();
	}
	bool isempty()
	{
		return v.empty();
	}
	int peek()
	{
		return v.back();
	}
};

int main(int argc, char const *argv[])
{
	mystack s(5);
	s.push(5);
	s.push(10);
	s.push(20);
	cout<<s.pop()<<endl;
	cout<<s.pop()<<endl;cout<<s.pop()<<endl;cout<<s.pop()<<endl;
	cout<<s.size()<<endl;
	cout<<s.peek()<<endl;
	cout<<s.isempty()<<endl;
	return 0;
}