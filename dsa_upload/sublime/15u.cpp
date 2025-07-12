o#include<bits/stdc++.h>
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

void spiraltransversal(node* root)
{
	if (root==NULL)
	{
		return ;
	}
	deque<node *>dq;
	dq.push_front(root);
	int k=0;
	while(dq.empty()==false)
	{
		int count=dq.size();
		if (k==0)
		{
			for (int i = 0; i < count; ++i)
			{
				node *curr=dq.front();
                dq.pop_front();
                cout<<curr->key<<" ";
                if (curr->left!=NULL)
                {
			        dq.push_back(curr->left);
		        }
		        if (curr->right!=NULL)
		        {
			        dq.push_back(curr->right);
		        }
			}
			k=1;
		}
		else
		{
			for (int i = 0; i < count; ++i)
			{
				node *curr=dq.back();
                dq.pop_back();
                cout<<curr->key<<" ";
                if (curr->right!=NULL)
                {
			        dq.push_front(curr->right);
		        }
		        if (curr->left!=NULL)
		        {
			        dq.push_front(curr->left);
		        }
			}
			k=0;
		}
		
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	// root->left->left=new node(4);
	// root->left->left->left=new node(8);
	// root->left->left->right=new node(9);
	// root->left->right=new node(5);
	root->right=new node(30);
    root->right->left=new node(40);
    root->right->right=new node(50);
    root->right->right->right=new node(80);
    root->right->left->left=new node(60);
    root->right->left->right=new node(70);
    spiraltransversal(root);
	return 0;
}