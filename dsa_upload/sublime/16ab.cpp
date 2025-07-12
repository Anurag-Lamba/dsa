#include<bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *left,*right;
	node(int x)
	{
		data=x;
		left=right=NULL;
	}
};



bool ispairsum(node *root,int sum)
{
	static unordered_set<int>s;
	if (root==NULL)
	{
		return false;
	}
    if (ispairsum(root->left,sum)==true)
    {
    	return true;
    }
    if (s.find(sum-root->data)!=s.end())
    {
    	return true;
    }
    else
    {
    	s.insert(root->data);
    }
	return ispairsum(root->right,sum);
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(5);
	// root->left->left=new node(60);
	// root->left->right=new node(75);
	root->right=new node(20);
    root->right->left=new node(16);
    // root->right->left->left=new node(60);
    root->right->right=new node(40);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    int sum;
    cin>>sum;
    cout<<ispairsum(root,sum);
	return 0;
}