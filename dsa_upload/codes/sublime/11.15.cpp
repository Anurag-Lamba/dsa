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

void floydcyclefordetectdelete(node *head)
{
	node *slow=head;
	node *fast=head;
	while((fast!=NULL) && (fast->next!=NULL))
	{
		slow=slow->next;
		fast=fast->next->next;
		if (slow==fast)
		{
			break;
		}
	}
	if (slow!=fast)
	{
		return ;
	}
	slow=head;
	if (slow==fast)
	{
		while(slow!=fast->next)
		{
			fast=fast->next;
		}
	}
	else
	{
        while(slow->next!=fast->next)
	    {
		    slow=slow->next;
		    fast=fast->next;
	    }
	}
	fast->next=NULL;
	return ;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=head;
	floydcyclefordetectdelete(head);
	printlist(head);
	return 0;
}