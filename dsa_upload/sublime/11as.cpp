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

int intersection(node *head1,node *head2)
{
	node *curr1=head1;
	node *curr2=head2;
	int i=0;
	int j=0;
    while(curr1!=NULL)
    {
    	curr1=curr1->next;
    	i++;
    }
    while(curr2!=NULL)
    {
    	curr2=curr2->next;
    	j++;
    }
    if (i<j)
    {
    	curr1=head1;
    	curr2=head2;
    }
    else
    {
    	curr1=head2;
    	curr2=head1;
    }
    for (int k = 0; k <abs(i-j); ++k)
    {
    	curr2=curr2->next;
    }
    while((curr1!=NULL) && (curr2!=NULL))
    {
    	if (curr1==curr2)
    	{
    		return (curr1->data) ;
    	}
    	curr1=curr1->next;
    	curr2=curr2->next;
    }
    return 0;
}

int main(int argc, char const *argv[])
{
	node *head1=new node(10);
	head1->next=new node(20);
	head1->next->next=new node(30);
	head1->next->next->next=new node(40);
	head1->next->next->next->next=new node(50);
	node *head2=new node(15);
	head2->next=head1->next->next;
	
	cout<<intersection(head2,head1);
	return 0;
}