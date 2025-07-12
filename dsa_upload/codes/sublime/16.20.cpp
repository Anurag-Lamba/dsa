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

void printele(node *root,int x,int y,int &res)
{
	if (root==NULL)
	{
		return ;
	}
	else if ((root->key>=x) && (root->key<=y))
	{
		printele(root->left,x,y,res);
		//cout<<root->key<<" ";
		res++;
		printele(root->right,x,y,res);
	}
	else if (root->key>y)
	{
		printele(root->left,x,y,res);
	}
	else if (root->key<x)
	{
		printele(root->right,x,y,res);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(5);
	 root->left=new node(4);
	 root->left->left=new node(3);
	// root->left->right=new node(10);
	 root->right=new node(6);
    //root->right->left=new node(40);
    //root->right->left->left=new node(55);
     root->right->right=new node(7);
    // root->right->right->right=new node(8);
    int x,y;
	cin>>x>>y;
	int res=0;
	printele(root,x,y,res);
	cout<<res;
	return 0;
}