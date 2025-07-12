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

node *reversegroupbyiterative(node *head,int k)
{
	node *curr=head;
	node *prevfirst=NULL;
	bool isfirstpass=true;
	while(curr!=NULL)
	{
	     
	     node *first=curr;
	     node *prev=NULL;
	     int count=0;
	     while((count<k) && (curr!=NULL) )
	     {
	        node *after=curr->next;
            curr->next=prev;
            prev=curr;
            curr=after;
            count++;
	     }
	     if (isfirstpass)
	     {
	     	head=prev;
	     	isfirstpass=false;
	     }
	     else
	     {
	     	prevfirst->next=prev;
	     }
	     prevfirst=first;
	     
	}
	
	return head;cxxcx
}

node *reversegroupbyrecursion(node *head,int k)
{
	node *curr=head;
	node *prev=NULL;
	node *after=NULL;
	int count=0;
	while((count<k) && (curr!=NULL) )
	{
	     after=curr->next;
         curr->next=prev;
         prev=curr;
         curr=after;
         count++;
	}
	if(after!=NULL)
	{
	     node *rest_head=reversegroupbyrecursion(after,k);
	     head->next=rest_head;
	}
	return prev;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	int k;
	cin>>k;
	//head=reversegroupbyrecursion(head,k);
	head=reversegroupbyiterative(head,k);
	printlist(head);
	return 0;
}