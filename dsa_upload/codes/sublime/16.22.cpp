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

void mergesort(int a[],int b,int c[],int d)
{
	int x,y;
	x=0;
	y=0;
	while((x<b) && (y<d))
	{
		if (a[x]<=c[y])
		{
			cout<<a[x]<<" ";
			x++;
		}
		else
		{
             cout<<c[y]<<" ";
             y++;
		}
	}
	while(x<b)
	{
		cout<<a[x]<<" ";
		x++;
	}
	while(y<d)
	{
		cout<<c[y]<<" ";
		y++;
	}
	return;
}

void inorder(node *root,int arr[],int& i)
{
	if (root==NULL)
	{
		return ;
	}
	inorder(root->left,arr,i);
	arr[i]=root->key;
	i++;
	inorder(root->right,arr,i);
	return;
}
void mergebst(node *root1,node *root2,int m,int n)
{
     int arr1[m];
     int i=0;
     inorder(root1,arr1,i);
     int arr2[n];
     i=0;
     inorder(root2,arr2,i);
     mergesort(arr1,m,arr2,n);
}

int main(int argc, char const *argv[])
{
	node *root=new node(5);
	root->left=new node(3);
	root->left->left=new node(2);
	root->left->right=new node(4);
    root->right=new node(6);

    node *root1=new node(2);
    root1->left=new node(1);
    root1->right=new node(3);
    root1->right->right=new node(7);
    root1->right->right->left=new node(6);

    mergebst(root,root1,5,5);
	return 0;
}