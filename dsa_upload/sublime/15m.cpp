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

int sizenodeiterative(node* root)
{
	if (root==NULL)
	{
		return 0;
	}
	queue<node *>q;
	q.push(root);
	int res=0;
	while(q.empty()==false)
	{
		int count=q.size();
		res+=count;
		for (int i = 0; i < count; ++i)
		{
			node *curr=q.front();
            q.pop();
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
	return res;
}

int sizenoderecursion(node* root)
{
	if (root==NULL)
	{
		return 0;
	}
	return 1+sizenoderecursion(root->right)+sizenoderecursion(root->left);
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	root->right=new node(30);
    root->right->left=new node(40);
    root->right->right=new node(50);
    cout<<sizenodeiterative(root);
    cout<<"\n"<<sizenoderecursion(root);
	return 0;
}