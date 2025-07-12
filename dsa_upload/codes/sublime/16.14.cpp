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

void vtransversal(node *root)
{
	map<int,vector<int>>mp;
	queue<pair<node *,int>>q;
	q.push({root,0});
	while(q.empty()==false)
	{
		auto p=q.front();
		node *curr=p.first;
		int hd=p.second;
		mp[hd].push_back(curr->data);
		q.pop();
		if (curr->left!=NULL)
		{
			q.push({curr->left,hd-1});
		}
		if (curr->right!=NULL)
		{
			q.push({curr->right,hd+1});
		}
	}
	for (auto p:mp)
	{
		vector<int>v=p.second;
		for (int x:v)
		{
			cout<<x<<" ";
		}
		cout<<endl;
	}
	return ;
}

int main(int argc, char const *argv[])
{
	node *root=new node(10);
	root->left=new node(20);
	root->left->left=new node(30);
	root->left->right=new node(40);
	root->right=new node(50);
    //root->right->left=new node(16);
    // root->right->left->left=new node(60);
    //root->right->right=new node(40);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    vtransversal(root);
	return 0;
}