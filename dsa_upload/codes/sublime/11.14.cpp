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

int lengthloop(node *head)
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
		return 0;
	}
	int count=0;
	fast=fast->next;
	while(slow!=fast)
	{
		fast=fast->next;
		count++;
	}
	return count+1;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *head1=new node(5);
	head1->next=head;
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=head;
	cout<<lengthloop(head1);
	return 0;
}