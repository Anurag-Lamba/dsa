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

int count(node *head)
{
    if (head==NULL)
    {
    	   return 0;
    }
    int count=0;
    while(head!=NULL)
    {
        head=head->next;
        count++;
    }
    return count;
}


int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(5);
	head->next->next->next->next=new node(25);
	cout<<count(head);
	return 0;
}