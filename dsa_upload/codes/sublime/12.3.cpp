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
	node *forsearch=head;
	int sz;
	mystack()
	{
		head=NULL;
		sz=0;
	}
	void i(int x)
	{
		node *temp=new node(x);
		temp->next=head;
		head=temp;
		sz++;
	}
	int r()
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
	int h()
	{
		if (head==NULL)
		{
			cout<<"underflow error";
			return INT_MAX;
		}
		return head->data;
	}
	void f(int x)
	{
        node *curr=forsearch; 
		while(curr!=NULL)
		{
			if (curr->data==x)
			{
				cout<<"YES"<<endl;
				return;
			}
			curr=curr->next;
		}
		cout<<"YES"<<endl;
	}
};


int main(int argc, char const *argv[])
{
	mystack(s);
	s.i(6);
	s.i(4);
	s.i(3);
	s.i(5);
	cout<<s.h()<<endl;
	s.f(8);
	return 0;
}