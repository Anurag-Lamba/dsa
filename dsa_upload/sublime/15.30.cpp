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

int nodedist(node *root,int k)
{
   if (root == NULL)
   {
       return -1;
   } 

  int lk = nodedist(root->left, k);
  int rk = nodedist(root->right, k);

  bool isLeaf = ((lk == -1) && (lk == rk));

  if (lk == 0 || rk == 0 || (isLeaf && k == 0))
  {
       cout<<(" " )<<( root->key);
  }
    
  if (isLeaf && k > 0)
    return k - 1; // leaf node
  if (lk > 0 && lk < k)
    return lk - 1; // parent of left leaf
  if (rk > 0 && rk < k)
    return rk - 1; // parent of right leaf
  return -2;
}

int main(int argc, char const *argv[])
{
	node *root=new node(1);
	root->left=new node(2);
	root->left->left=new node(4);
	root->left->right=new node(5);
	root->right=new node(3);
    root->right->left=new node(6);
    root->right->left->left=new node(8);
     root->right->right=new node(7);
    // root->right->right->left=new node(70);
    // root->right->right->right=new node(80);
    int k;
    cin>>k;
   nodedist(root,k);
	return 0;
}