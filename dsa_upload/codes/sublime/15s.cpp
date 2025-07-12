#include<bits/stdc++.h>
using namespace std;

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

void printlist(node *head)
{
	node *curr=head;
	while(curr!=NULL)
	{
		cout<<curr->key<<" ";
		curr=curr->right;
	}
	return ;
}

node *doublelink(node* root)
{
	if (root==NULL)
	{
		return root;
	}
	static node *prev=NULL;
	node *head=doublelink(root->left);
	if (prev==NULL)
	{
		head=root;
	}
	else
	{
		root->left=prev;
		prev->right=root;
	}
	prev=root;
	doublelink(root->right);
	return head;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(5);
	// root->left->left=new node(3);
	// root->left->right=new node(5);
	root->right=new node(20);
    root->right->left=new node(30);
    root->right->right=new node(35);
    node *head=doublelink(root);
    printlist(head);
    
	return 0;
}