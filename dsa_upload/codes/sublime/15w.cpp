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

int lcamysol(node* root,int n1,int n2)
{
	if (root==NULL)
	{
		return 0;
	}
	int sum=0;
	if ((root->key==n1) || (root->key==n2))
	{
		sum++;
	}
	if(lcamysol(root->left,n1,n2))
	{
		sum++;
	}
	if(lcamysol(root->right,n1,n2))
	{
		sum++;
	}
	if(sum==2)
	{
		cout<<root->key<<" ";
		exit(1);
	}
	return sum;
}


bool findpath(node *root,vector<node *>&p,int n)
{
	if (root==NULL)
	{
		return false;
	}
	p.push_back(root);
	if (root->key==n)
	{
		return true;
	}
	if ((findpath(root->left,p,n)) || (findpath(root->right,p,n)))
	{
		return true;
	}
	p.pop_back();
	return false;
}

node *lca(node *root,int n1,int n2)
{
	vector<node *>path1,path2;
	if((findpath(root,path1,n1)==false) || (findpath(root,path2,n2)==false))
	{
		return NULL;
	}
	for (int i = 0; i <path1.size()-1 && i<path2.size()-1 ; ++i)
	{
		if (path1[i+1]!=path2[i+1])
		{
			return path1[i];
		}
	}
	return NULL;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	// root->left->left=new node(3);
	// root->left->right=new node(5);
	root->right=new node(30);
    root->right->left=new node(40);
    root->right->left->left=new node(60);
    root->right->right=new node(50);
    root->right->right->left=new node(70);
    root->right->right->right=new node(80);
    int n1,n2;
    cin>>n1>>n2;
    //lcamysol(root,n1,n2);
    cout<<lca(root,n1,n2)->key;
	return 0;
}