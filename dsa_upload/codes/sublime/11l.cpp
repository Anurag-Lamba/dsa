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
	 while(head!=NULL)
	 {
	 	cout<<(head->data)<<" ";
	 	head=head->next;
	 }
	 return;
}

node *insertany(node *head,int x,int pos)
{
	node *temp=new node(x);
	if (pos==1)
	{
		temp->next=head;
		return temp;
	}
	node *curr=head;
	for (int i = 1; (i <=pos-2) &&(curr!=NULL); ++i)
	{
		curr=curr->next;
	}
	if (curr==NULL)
	{
		return head;
	}
	temp->next=curr->next;
	curr->next=temp;
	return head;
}

int main(int argc, char const *argv[])
{
	//node *head=NULL;
	node *head=new node(10);
	head->next=new node(20);;
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	int x;
	cin>>x;
	head=insertany(head,7,x);
	printlist(head);
	return 0;
}