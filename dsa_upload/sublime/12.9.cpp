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
	void delmid()
	{
		int k=(sz)/2;
		k=k-1;
		node *curr=head;
		while(k>0)
		{
            curr=curr->next;
            k--;
		}
		node *next=curr->next->next;
		delete(curr->next);
		curr->next=next;
	}
	void display()
	{
        node *curr=head;
		while(curr!=NULL)
		{
			cout<<curr->data<<" ";
			curr=curr->next;
		}
	}
};


int main(int argc, char const *argv[])
{
	mystack(s);
	s.push(5);
	s.push(10);
	s.push(15);
	s.push(20);
	//s.push(25);
	s.delmid();
	s.display();
	return 0;
}