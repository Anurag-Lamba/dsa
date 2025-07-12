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

node *givennode(node *head,int k)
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
			return head;
		}
	}
	int swap1=first->data;
	node *temp=first;
	node *second=head;
	while(first->next!=NULL)
	{
		second=second->next;
		first=first->next;
	}
	int swap2=second->data;
	second->data=swap1;
	node *curr=head;
	while(curr!=temp->next)
	{
         if (curr==temp)
         {
         	curr->data=swap2;
         	break;
         }
         curr=curr->next;
	}
	return head;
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
	head=givennode(head,k);
    printlist(head);
	return 0;
}