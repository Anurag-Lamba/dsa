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

void leftview(node* root)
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
		    if (curr->right!=NULL)
		    {
			    q.push(curr->right);
		    }
		    if (curr->left!=NULL)
            {
			    q.push(curr->left);
		    }
		}
		
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(1);
	 root->left=new node(2);
	  root->left->left=new node(4);
	  root->left->right=new node(5);
	  root->left->left->right=new node(8);
	  root->right=new node(3);
     root->right->left=new node(6);
     root->right->right=new node(7);
    leftview(root);
	return 0;
}