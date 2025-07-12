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

node *arrange(node *head)
{
	int count[3]={0};
	node *curr=head;
	while(curr!=NULL)
	{
		int x=curr->data;
		count[x]++;
		curr=curr->next;
	}
	curr=head;
	while(curr!=NULL)
	{
         if (count[0]!=0)
         {
         	curr->data=0;
         	count[0]--;
         }
         else if (count[1]!=0)
         {
         	curr->data=1;
         	count[1]--;
         }
         else if (count[2]!=0)
         {
         	curr->data=2;
         	count[2]--;
         }
         curr=curr->next;
	}
	return head;
}
	


int main(int argc, char const *argv[])
{
	node *head=new node(1);
	head->next=new node(2);
	head->next->next=new node(1);
	head->next->next->next=new node(0);
	head->next->next->next->next=new node(2);
	head->next->next->next->next->next=new node(1);
	head=arrange(head);
	printlist(head);
	return 0;
}