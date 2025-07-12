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

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	printlist(head);
	printlist(head);
	return 0;
}