#include <bits/stdc++.h>
using namespace std;


struct node
{
	int data;
	node *prev;
	node *next;
	node(int x)
	{
		data=x;
		prev=NULL;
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

node *delend(node *head)
{
	if (head==NULL )
	{
		return NULL;
	}
	if (head->next==NULL)
	{
		delete head;
		return NULL;
	}
	else
	{
        node *temp=head;
        while(temp->next->next!=NULL)
        {
        	temp=temp->next;
        }
        node *check=temp->next;
        delete check;
        temp->next=NULL;
	    return head;
	}
	
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *temp1=new node(20);
	node *temp2=new node(30);
	head->next=temp1;
	temp1->next=temp2;
	temp1->prev=head;
	temp2->prev=temp1;
	head=delend(head);
	printlist(head);
	return 0;
}