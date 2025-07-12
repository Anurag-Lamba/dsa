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

void levelorder(node* root)
{
	if (root==NULL)
	{
		return ;
	}
	queue<node *>q;
	q.push(root);
	while(q.empty()==false)
	{
		node *curr=q.front();
		q.pop();
		cout<<(curr->key)<<" ";
		if (curr->left!=NULL)
		{
			q.push(curr->left);
		}
		if (curr->right!=NULL)
		{
			q.push(curr->right);
		}
	}
	return ;
}

node *createtree(int in[],int pre[],int is,int ie)
{
    static int preindex=0;
    if (is>ie)
    {
    	return NULL;
    }
    node *root=new node(pre[preindex++]);
    int inindex;
    for (int i = is; i <=ie; ++i)
    {
    	if (in[i]==root->key)
    	{
    	    inindex=i;
    	    break;
    	}
    }
    root->left=createtree(in,pre,is,inindex-1);
    root->right=createtree(in,pre,inindex+1,ie);
    return root;
}


int main(int argc, char const *argv[])
{
	int in[]={40,20,60,50,70,10,80,100,30};
	int pre[]={10,20,40,50,60,70,30,80,100};
	int is=0;
	int ie=9;
	node *root=createtree(in,pre,is,ie-1);
    levelorder(root);
    
	return 0;
}