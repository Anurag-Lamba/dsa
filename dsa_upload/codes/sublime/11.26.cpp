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

int findnum(node *head)
{
	int num=0;
	while(head!=NULL)
	{
		int x=head->data;
		num=(num*10)+x;
		head=head->next;
	}
	return num;
}

node *insertbegin(node *head,int x)
{
	node *temp=new node(x);
	temp->next=head;
	return temp;
}

node  *numsum(node *head1,node *head2)
{
	int num1=findnum(head1);
	int num2=findnum(head2);
	num1=num1+num2;
	node *temp=NULL;
	while(num1>0)
	{
		int x=num1%10;
		temp=insertbegin(temp,x);
		num1=num1/10;
	}
	return temp;
}

int main(int argc, char const *argv[])
{
	node *head1=new node(2);
	head1->next=new node(3);
	head1->next->next=new node(4);
	node *head2=new node(3);
	head2->next=new node(4);
	head2->next->next=new node(5);
	head1=numsum(head1,head2);
	printlist(head1);
	return 0;
}