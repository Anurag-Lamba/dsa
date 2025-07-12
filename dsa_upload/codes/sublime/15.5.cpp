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

bool identical(node* root1,node *root2)
{
	if((root1==NULL) && (root2==NULL))
	{
		return 1;
	}
	if ((root1!=NULL) && (root2!=NULL))
	{
		return ((root1->key==root2->key) && identical(root1->left,root2->left) && identical(root1->right,root2->right));
	}
	return 0;
}

int main(int argc, char const *argv[])
{
	node *root1=new node(10);
	root1->left=new node(20);
	root1->right=new node(30);
    root1->right->left=new node(40);
    root1->right->right=new node(50);

    node *root2=new node(10);
	root2->left=new node(20);
	root2->right=new node(30);
    root2->right->left=new node(40);
    root2->right->right=new node(50);
    cout<<identical(root1,root2);
	return 0;
}