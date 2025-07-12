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

bool bstrecursive(node *root,int x)
{
	if (root==NULL)
	{
		return 0;
	}
	else if (root->key==x)
	{
		return 1;
	}
	else if (root->key>x)
	{ 
		return bstrecursive(root->left,x);
	}
	else
	{
		return bstrecursive(root->right,x);
	}
}

bool bstilterative(node *root,int x)
{
	while(root!=NULL)
	{
		if (root->key==x)
	    {
		    return 1;
	    }
	    else if (root->key>x)
	    { 
		    return bstrecursive(root->left,x);
	    }
	    else
	    {
		    return bstrecursive(root->right,x);
	    }
	}
}

int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	node *root=new node(15);
	 root->left=new node(5);
	 root->left->left=new node(3);
	 //root->left->right=new node(5);
	 root->right=new node(20);
    root->right->left=new node(18);
    root->right->left->left=new node(16);
    root->right->right=new node(80);
	cout<<bstrecursive(root,x)<<" "<<bstilterative(root,x);
	return 0;
}