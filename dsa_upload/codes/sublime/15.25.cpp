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

bool issamestructue(node *root1,node *root2)
{
	if ((root1==NULL) && (root2==NULL))
	{
		return true;
	}
	if ((root1!=NULL) && (root2!=NULL) && (issamestructue(root1->left,root2->left)) && (issamestructue(root2->right,root2->right)))
	{
		return true;
	}
	return false;
}

bool isfoldable(node *root)
{
	if (root==NULL)
	{
		return true;
	}
	mirror(root->left);
	bool res=issamestructue(root->left,root->right);
	mirror(root->left);
	return res;
}



int main(int argc, char const *argv[])
{
	node *root=new node(10);
	 root->left=new node(7);
	   root->left->left=new node(20);
	  //root->left->right=new node(9);
	  // root->left->right->left=new node(8);
	  root->right=new node(15);
     root->right->left=new node(11);
     // root->right->right=new node(7);
     cout<<isfoldable(root);
	return 0;
}