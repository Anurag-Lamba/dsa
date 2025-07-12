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

int res=0;
int burntime(node *root,int leaf,int &dist)
{
	if (root==NULL)
	{
		return 0;
	}
	if (root->key==leaf)
	{
		dist=0;
		return 1;
	}
	int ldist=-1;
	int rdist=-1;
	int lh=burntime(root->left,leaf,ldist);
	int rh=burntime(root->right,leaf,rdist);
	if (ldist!=-1)
	{
		dist=ldist+1;
		res=max(res,dist+rh);
	}
	else if (rdist!=-1)
	{
		dist=rdist+1;
		res=max(res,dist+lh);
	}
	return max(lh,rh)+1;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	 root->left->left=new node(40);
      root->left->right=new node(50);
	root->right=new node(30);
    //root->right->left=new node(40);
    //root->right->left->left=new node(60);
    root->right->right=new node(60);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    int leaf;
    cin>>leaf;
    int dist=-1;
    burntime(root,leaf,dist);
    cout<<res;
	return 0;
}