#include<bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *next;
	node(int d)
	{
		data=d;
		next=NULL;
	}
};

struct mystack
{
	node *head;
	int sz;
	mystack()
	{
		head=NULL;
		sz=0;
	}
	void push(int x)
	{
		node *temp=new node(x);
		temp->next=head;
		head=temp;
		sz++;
	}
	int pop()
	{
		if (head==NULL)
		{
			cout<<"underflow error";
			return INT_MAX;
		}
		int res=head->data;
		node *temp=head;
		head=head->next;
		delete(temp);
		sz--;
		return res;
	}
	int peek()
	{
		if (head==NULL)
		{
			cout<<"underflow error";
			return INT_MAX;
		}
		return head->data;
	}
	int size()
	{
		return sz;
	}
	bool isempty()
	{
		return (head==NULL);
	}
};


int main(int argc, char const *argv[])
{
	mystack(s);
	s.push(5);
	s.push(10);
	s.push(20);
	cout<<s.pop()<<endl;
	cout<<s.size()<<endl;
	cout<<s.peek()<<endl;
	cout<<s.isempty()<<endl;
	return 0;
}