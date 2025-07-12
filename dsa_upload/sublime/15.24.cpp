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

void preorder(node* root)
{
	if (root!=NULL)
	{
		cout<<root->key<<" ";
		preorder(root->left);
		preorder(root->right);
	}
	
	return ;
}

node *createtree(int in[],int post[],int is,int ie)
{
    static int preindex=7;
    if (is>ie)
    {                                                       
    	return NULL;
    }
    node *root=new node(post[preindex]);
    preindex--;
    if (is==ie)
    {
    	return root;
    }
    int inindex;
    for (int i = is; i <=ie; ++i)
    {
    	if (in[i]==root->key)
    	{
    	    inindex=i;
    	    break;
    	}
    }
    root->right=createtree(in,post,inindex+1,ie);
    root->left=createtree(in,post,is,inindex-1);
    return root;
}


int main(int argc, char const *argv[])
{
	int in[]={4,8,2,5,1,6,3,7};
	int post[]={8,4,5,2,6,7,3,1};
	int is=0;
	int ie=8;
	node *root=createtree(in,post,is,ie-1);
    preorder(root);   
	return 0;
}