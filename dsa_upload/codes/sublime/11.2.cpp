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

node *insertbegin(node *head,int x)
{
	node *temp=new node(x);
	temp->next=head;
	return temp;
}

node *insertend(node *head,int x)
{
	node *temp=new node(x);
	if (head==NULL)
	{
		return temp;
	}
	node *curr=head;
	while(curr->next!=NULL)
	{
		curr=curr->next;
	}
	curr->next=temp;
	return head;
}

node *insertion(node *head)
{
    if (head==NULL)
    {
    	   return NULL;
    }
    node *temp=NULL;
    while(head!=NULL)
    {
        int curr=head->data;
        head=head->next;
        if (head->data==0)
        {
        	temp=insertbegin(temp,curr);
        }
        if (head->data==1)
        {
        	temp=insertend(temp,curr);
        }
        head=head->next;
    }
    return temp;
}


int main(int argc, char const *argv[])
{
	node *head=new node(9);
	head->next=new node(0);
	head->next->next=new node(5);
	head->next->next->next=new node(1);
	head->next->next->next->next=new node(5);
	head->next->next->next->next->next=new node(0);
	head=insertion(head);
    printlist(head);
	return 0;
}