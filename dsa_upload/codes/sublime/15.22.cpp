#include<bits/stdc++.h>
using namespace std;

struct node
{
    int key;
    node *left;
    node *right;
    node *nextright;
	node(int k)
	{
		key=k;
		left=NULL;
		right=NULL;
		nextright=NULL;
	}
};

void nodeatsamelevel(node* &root)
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
            if ((count!=1) && (i<count-1))
            {
                node *temp=q.front();
                curr->nextright=temp;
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

void preorder(node *root)
{
	if(root!=NULL)
	{
		if (root->nextright==NULL)
		{
			cout<<"0 ";
		}
		else
		{
			cout<<root->nextright->key<<" ";
		}
		preorder(root->left);
		preorder(root->right);
	}
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	 root->left=new node(20);
	  root->left->left=new node(40);
	  root->left->right=new node(60);
	  // root->left->left->right=new node(8);
	  root->right=new node(30);
     // root->right->left=new node(6);
     // root->right->right=new node(7);
    nodeatsamelevel(root);
    preorder(root);
	return 0;
}