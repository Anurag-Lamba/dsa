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

int bstilterative(node *root,int x)
{
	int res=INT_MAX;
	while(root!=NULL)
	{
		res=min(res,abs(root->key-x));
		if (root->key==x)
	    {
		    return 0;
	    }
	    else if (root->key>x)
	    { 
		    root=root->left;
	    }
	    else
	    {
		    root=root->right;
	    }
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	node *root=new node(8);
	 root->left=new node(1);
	 //root->left->left=new node(1);
	 root->left->right=new node(4);
	 root->left->right->left=new node(3);
	 root->right=new node(9);
    // root->right->left=new node(18);
    // root->right->left->left=new node(16);
    root->right->right=new node(10);
	cout<<bstilterative(root,x);
	return 0;
}