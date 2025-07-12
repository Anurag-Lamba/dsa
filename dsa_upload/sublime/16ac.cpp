#include<bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *left,*right;
	node(int x)
	{
		data=x;
		left=right=NULL;
	}
};

void vsumR(node *root,int hd,map<int,int> &mp)
{
	if (root==NULL)
	{
		return ;
	}
	vsumR(root->left,hd-1,mp);
	mp[hd]+=root->data;
	vsumR(root->right,hd+1,mp);
	return ;
}

void vpair(node *root)
{
	map<int,int>mp;
	vsumR(root,0,mp);
	for(auto x:mp)
	{
		cout<<x.second<<" ";
	}
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	root->left->left=new node(30);
	root->left->right=new node(40);
	root->right=new node(50);
    //root->right->left=new node(16);
    // root->right->left->left=new node(60);
    //root->right->right=new node(40);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    vpair(root);
	return 0;
}