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

void serialize(node *root,vector<int>&v)
{
	if (root==NULL)
	{
		v.push_back(-1);
		return ;
	}
	v.push_back(root->key);
	serialize(root->left,v);
	serialize(root->right,v);
	return ;
}

node *deserialize(vector<int>&v)
{
	static int i=0;
	if (i==v.size())
	{
		return NULL;
	}
	if (v[i]==-1)
	{
		i++;
		return NULL;
	}
	node *res=new node(v[i]);
	i++;
	res->left=deserialize(v);
	res->right=deserialize(v);
	return res;
	
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	// root->left->left=new node(40);
	// root->left->right=new node(50);
	root->right=new node(30);
    // root->right->left=new node(40);
    // root->right->left->left=new node(60);
    // root->right->right=new node(50);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    vector<int>v;
    serialize(root,v);
    for (int i = 0; i < v.size(); ++i)
    {
    	cout<<v[i]<<" ";
    }
    cout<<endl<<endl;
    

    node *res;
    res=deserialize(v);
    vector<int>res1;
    serialize(res,res1);
    for (int i = 0; i < res1.size(); ++i)
    {
    	cout<<res1[i]<<" ";
    }
	return 0;
}