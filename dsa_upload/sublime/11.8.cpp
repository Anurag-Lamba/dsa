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

void printlist(node *head)
{
	 if (head==NULL)
	 {
	 	return ;
	 }
	 cout<<head->data<<" ";
	 printlist(head->next);
	 return;
}

node *deldupli(node *head)
{
	unordered_set<int>s;
	node *curr=head;
	while((curr!=NULL) && (curr->next!=NULL))
	{
		s.insert(curr->data);
		if (s.find(curr->next->data)!=s.end())
		{
			node *temp=curr->next->next;
			delete(curr->next);
			curr->next=temp;
		}
		else
		{
			curr=curr->next;
		}
	}
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(20);
	head->next=new node(10);
	head->next->next=new node(40);
	head->next->next->next=new node(20);
	head->next->next->next->next=new node(40);
	head=deldupli(head);
	printlist(head);
	return 0;
}