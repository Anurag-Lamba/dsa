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

node *merge(node *head1,node *head2)
{
    if (head1==NULL)
    {
    	   return head2;
    }
    if (head2==NULL)
    {
    	   return head1;
    }
    node *head=NULL,*tail=NULL;
    if (head1->data<=head2->data)
    {
    	   head=tail=head1;
    	   head1=head1->next;
    }
    else
    {
    	   head=tail=head2;
    	   head2=head2->next;
    }
    while((head1!=NULL)&&(head2!=NULL))
    {
        if (head1->data<=head2->data)
        {
        	  tail->next=head1;
        	  tail=head1;
        	  head1=head1->next;
        }
        else
        {
        	  tail->next=head2;
        	  tail=head2;
        	  head2=head2->next;
        }
    }
    if (head1==NULL)
    {
    	   tail->next=head2;
    }
    else
    {
    	   tail->next=head1;
    }
    return head;
}


int main(int argc, char const *argv[])
{
	node *head1=new node(10);
	head1->next=new node(20);
	head1->next->next=new node(30);
	node *head2=new node(5);
	head2->next=new node(25);
	node *head=merge(head1,head2);
	printlist(head);
	return 0;
}