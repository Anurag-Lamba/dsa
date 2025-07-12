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
		cout<<(root->key)<<" ";
		preorder(root->left);
		preorder(root->right);
	}
	return ;
}

void preorder(node* root,char T[],int &m)
{
	if (root!=NULL)
	{
		T[m++]=root->key;
		preorder(root->left,T,m);
		preorder(root->right,T,m);
	}
	return ;
}

void inorder(node* root,char T[],int &m)
{
	if (root!=NULL)
	{
		inorder(root->left,T,m);
		T[m++]=root->key;
		inorder(root->right,T,m);
	}
	return ;
}

bool subtree(node *root1,node *root2)
{
	if (root2==NULL)
	{
		return true;
	}
	if (root1==NULL)
	{
		return false;
	}
	int m=0,n=0;
	char T[100],S[100];
	inorder(root1,T,m);
	inorder(root2,S,n);
	T[m]='\0',S[n]='\0';
	if (strstr(T,S)==NULL)
	{
		return false;
	}
	m=0,n=0;
	char preT[100], preS[100];
	preorder(root1,preT,m);
	preorder(root2,preS,n);
	preT[m]='\0',preS[n]='\0';

	return strstr(preT,preS)!=NULL;

}

int main(int argc, char const *argv[])
{
	node *root=new node(1);
	root->left=new node(2);
	root->right=new node(3);
    root->right->left=new node(4);
    node *root2=new node(3);
    root2->left=new node(4);
    cout<<subtree(root,root2);
	return 0;
}