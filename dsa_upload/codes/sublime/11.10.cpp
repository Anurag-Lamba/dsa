#include <bits/stdc++.h>
using namespace std;


struct node
{
	int data;
	node *next;
	node(int x)
	{
		data=x;
		next=NULL;
	}
};

int  givennode(node *head,int k)
{
	if (head==NULL)
	{
		return 0;
	}
	node *first=head;
	for (int i = 1; i <k ; ++i)
	{
		first=first->next;
		if (first==NULL)
		{
			return 0;
		}
	}
	node *second=head;
	while(first->next!=NULL)
	{
		second=second->next;
		first=first->next;
	}
	return second->data;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	int k;
	cin>>k;
	cout<<givennode(head,k);
	return 0;
}