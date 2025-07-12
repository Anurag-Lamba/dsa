#include<bits/stdc++.h>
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

int searchx(node *head,int x)
{
    int i=1;
    node *temp=head;
     while(temp!=NULL)
     {
     	if (temp->data==x)
     	{
     		return i;
     	}
     	else
     	{
            temp=temp->next;
     	    i++;
     	}
     }
     return -2;
}


int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);;
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	int x;
	cin>>x;
	cout<<searchx(head,x);
	return 0;
}