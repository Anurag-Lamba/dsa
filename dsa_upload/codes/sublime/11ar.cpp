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

node *segregate(node *head)
{
	node *es=NULL;
	node *ee=NULL;
	node *os=NULL;
	node *oe=NULL;
    node *curr=head;
    while(curr!=NULL)
    {
    	int x=curr->data;
    	if (x%2==0)
    	{
    		if (es==NULL)
    		{
    			es=curr;
    			ee=es;
    		}
    		else
    		{
    			ee->next=curr;
    			ee=ee->next;
    		}
    	}
    	else
    	{
    		if (os==NULL)
    		{
    			os=curr;
    			oe=os;
    		}
    		else
    		{
    			oe->next=curr;
    			oe=oe->next;
    		}
    	}
    	curr=curr->next;
    }
    if ((os==NULL)||(es==NULL))
    {
    	return head;
    }
    ee->next=os;
    oe->next=NULL;
    return es;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(25);
	head->next->next=new node(30);
	head->next->next->next=new node(45);
	head->next->next->next->next=new node(50);
	head=segregate(head);
	printlist(head);
	return 0;
}