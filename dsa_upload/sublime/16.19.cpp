#include<bits/stdc++.h>
using namespace std;

struct node
{
    int key;
    node *left;
    node *right;
    int min,max;
	node(int k)
	{
		key=k;
		left=NULL;
		right=NULL;
		min=max=0;
	}
};

node* createbst(int arr[],int n)
{
	queue<node *>q;
	node *head=new node(arr[0]);
	head->min=INT_MIN;
	head->max=INT_MAX;
	q.push(head);
	for (int i = 1; i < n;)
	{
		node *temp=q.front();
		if (temp->key>arr[i] &&  arr[i]>temp->min)
		{
			temp->left=new node(arr[i]);
			temp->left->min=temp->min;
			temp->left->max=temp->key;
			i++;
			q.push(temp->left);
		}
		if (temp->key<arr[i] && arr[i]<temp->max)
		{
			temp->right=new node(arr[i]);
			temp->right->min=temp->key;
			temp->right->max=temp->max;
			i++;
			q.push(temp->right);
		}
		q.pop();
	}
	return head;
}


void inorder(node* root)
{
	if (root!=NULL)
	{
		cout<<(root->key)<<" ";
		inorder(root->left);
		inorder(root->right);
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int arr[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>arr[i];
	}
	node *head=createbst(arr,n);
	inorder(head);
	return 0;
}