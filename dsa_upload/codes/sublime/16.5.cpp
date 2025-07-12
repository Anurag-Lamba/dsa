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

int minimumbst(node *root)
{
	int ans=0;
	while(root!=NULL)
	{
		ans=root->key;
		root=root->left;
	}
	return ans;
}


int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	node *root=new node(5);
	 // root->left=new node(4);
	 // root->left->left=new node(3);
	 //root->left->right=new node(5);
	 root->right=new node(6);
    // root->right->left=new node(18);
    // root->right->left->left=new node(16);
    root->right->right=new node(7);
	cout<<minimumbst(root);
	return 0;
}