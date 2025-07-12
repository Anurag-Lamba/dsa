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

node *pairwise1(node *head)
{
	node *curr=head;
    while((curr!=NULL) && (curr->next!=NULL))
    {
         swap(curr->data,curr->next->data);
         curr=curr->next->next;
    }
    return head;
}

node *pairwise2(node *head)
{
	if (head==NULL)
	{
		return NULL;
	}
	node *prev=head;
	node *curr=prev->next;
	node *res=curr;
	node *after=curr->next;
	node *next=after->next;

	while((after!=NULL) && (next!=NULL))
	{
		curr->next=prev;
		prev->next=next;
		prev=after;
		curr=prev->next;
	    after=curr->next;
	    if (after==NULL)
	    {
	    	curr->next=prev;
	    	prev->next=after;
	    	break;
	    }
	    if (after->next==NULL)
	    {
	    	curr->next=prev;
	    	prev->next=after;
	    	next=NULL;
	    	after->next=next;
	    	break;

	    }
	    else
	    {
	    	next=after->next;
	    }
	}
	return res;

}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	head->next->next->next->next->next=new node(60);
	//head=pairwise1(head);
	head=pairwise2(head);
	printlist(head);
	return 0;
}