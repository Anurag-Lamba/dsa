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

 bool identical(node *head,node *head1)
{
	while((head!=NULL)&&(head1!=NULL))
	{
		if (head->data!=head1->data)
		{
			return false;
		}
		head=head->next;
		head1=head1->next;
	}
	return true;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	node *head1=new node(10);
	head1->next=new node(20);
	head1->next->next=new node(30);
	head1->next->next->next=new node(40);
	head1->next->next->next->next=new node(50);
	cout<<identical(head,head1);
	return 0;
}