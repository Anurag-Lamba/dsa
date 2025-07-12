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
	int count =0;
	while((curr!=NULL) && (count<7))
	{
		cout<<curr->key<<" ";
		curr=curr->right;
		count++;
	}
	return ;
}

node *doublelink(node* root,node *&head)
{
	if (root==NULL)
	{
		return root;
	}
	static node *prev=NULL;
	doublelink(root->left,head);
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
	doublelink(root->right,head);
	return prev;//return tail
}
 
node *CDLL(node *root)
{
	node *head=NULL;
	node *tail=doublelink(root,head);
	tail->right=head;
	head->left=tail;
	return head;

}
int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(12);
	root->left->left=new node(25);
	root->left->right=new node(30);
	root->right=new node(15);
    root->right->left=new node(36);
    //root->right->right=new node(35);
    node *head=CDLL(root);
    printlist(head);
    
	return 0;
}