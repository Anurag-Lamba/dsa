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


bool findloop(node *head)
{
	unordered_set<node *>s;
	node *curr=head;
	while(curr!=NULL)
	{
		if (s.find(curr)!=s.end())
		{
			return true;
		}
		s.insert(curr);
		curr=curr->next;
	}
	return false;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=head;
	cout<<findloop(head);
	return 0;
}