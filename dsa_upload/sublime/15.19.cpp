#include<bits/stdc++.h>
using namespace std;

struct linknode
{
	int data;
	linknode *next;
    linknode(int x)
    {
    	data=x;
    	next=NULL;
    }
};

struct node
{
    int key;
    node *left;
    node *right;
	node(int k)
	{
		key=k;
		left=NULL;
		right=NULL;
	}
};

void createBT(linknode* head,node* &root)
{
	if (head==NULL)
	{
		root=NULL;
		return ;
	}
	queue<node *>q;
	root=new node(head->data);
	q.push(root);
	head=head->next;
	while(head!=NULL)
	{
        node *parent=q.front();
        q.pop();
        node *leftchild=NULL;
        node *rightchild=NULL;
        leftchild=new node(head->data);
        q.push(leftchild);
        head=head->next;
        if (head!=NULL)
        {
        	rightchild=new node(head->data);
        	q.push(rightchild);
            head=head->next;
        }
        parent->left=leftchild;
        parent->right=rightchild;
	}
	return ;
}

void printlist(node *root)
{
	node *curr=root;
	if(curr!=NULL)
	{
		cout<<curr->key<<" ";
		printlist(curr->left);
		printlist(curr->right);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	linknode *head=new linknode(10);
	head->next=new linknode(12);
	head->next->next=new linknode(15);
	head->next->next->next=new linknode(25);
	head->next->next->next->next=new linknode(30);
	head->next->next->next->next->next=new linknode(36);
    node *root;
    createBT(head,root);
    printlist(root);
	return 0;
}