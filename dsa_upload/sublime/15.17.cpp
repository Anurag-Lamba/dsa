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

void preorder(node* root)
{
	if (root!=NULL)
	{
		cout<<(root->key)<<" ";
		preorder(root->left);
		preorder(root->right);
	}
	return ;
}

void mirror(node *root)
{
	if (root==NULL)
	{
		return ;
	}
	mirror(root->left);
	mirror(root->right);
	node *temp;
	temp=root->left;
	root->left=root->right;
	root->right=temp;
	return ;

}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(30);
  //    root->left->left=new node(40);
	 // root->left->right=new node(50);
	root->right=new node(20);
    root->right->left=new node(50);
    // root->right->left->right=new node(80);
    root->right->right=new node(4);
    // //root->right->right->left=new node(70);
    // root->right->right->right=new node(90);
    preorder(root);
    cout<<"\n";
    mirror(root);
    preorder(root);
	return 0;
}