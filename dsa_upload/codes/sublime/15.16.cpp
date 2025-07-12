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

int verticalwidth(node *root)
{
	if (root==NULL)
	{
		return 1;
	}
	int lh=0;
	int rh=0;
	node *curr;
	curr=root;
	while(curr->left!=NULL)
	{
		
			lh++;
			curr=curr->left;
		
	}
    curr=root;
	while(curr->right!=NULL)
	{
		
			rh++;
			curr=curr->right;
		
	}
    return lh+rh+1;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
  //    root->left->left=new node(40);
	 // root->left->right=new node(50);
	root->right=new node(30);
    // root->right->left=new node(60);
    // root->right->left->right=new node(80);
    // root->right->right=new node(70);
    // //root->right->right->left=new node(70);
    // root->right->right->right=new node(90);
    cout<<verticalwidth(root);
	return 0;
}