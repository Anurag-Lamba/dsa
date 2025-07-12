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

void leftnode(node* root)
{
	if (root==NULL)
	{
		return ;
	}
	queue<node *>q;
	q.push(root);
	while(q.empty()==false)
	{
		int count=q.size();
		for (int i = 0; i < count; ++i)
		{
			node *curr=q.front();
            q.pop();
            if (i==0)
            {
            	cout<<curr->key<<" ";
            }
            if (curr->left!=NULL)
            {
			    q.push(curr->left);
		    }
		    if (curr->right!=NULL)
		    {
			    q.push(curr->right);
		    }
		}
		
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(30);
	root->left->left=new node(80);
	root->left->left->right=new node(70);
	root->right=new node(40);
    root->right->left=new node(60);
    root->right->right=new node(20);
    leftnode(root);
	return 0;
}