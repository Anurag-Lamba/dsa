#include<bits/stdc++.h>
using namespace std;

struct trienode
{
	trienode *child[26];
	bool isend;
	trienode()
	{
		isend=false;
		for (int i = 0; i < 26; ++i)
		{
			child[i]=NULL;
		}
	}
};

bool search(trienode *root,string key)
{
	trienode *curr=root;
	for (int i = 0; i < key.length(); ++i)
	{
		int index=key[i]-'a';
		if (curr->child[index]==NULL)
		{
			return false;
		}
		curr=curr->child[index];
	}
	return curr->isend;
}
void insert(trienode *root,string key)
{
	trienode *curr=root;
	for (int i = 0; i < key.length(); ++i)
	{
		int index=key[i]-'a';
		if (curr->child[index]==NULL)
		{
			curr->child[index]=new trienode();
		}
		curr=curr->child[index];
	}
	curr->isend=true;
}

bool isempty(trienode *root)
{
	bool flag=true;
	for (int i = 0; i < 26; ++i)
	{
		if (root->child[i]!=NULL)
		{
			flag=false;
			break;
		}
	}
	return flag;
}

trienode* delkey(trienode *root,string key,int i)
{
	if (root==NULL)
	{
		return NULL;
	}
	if (key.length()==i)
	{
		/* code */
		root->isend=false;
		if (isempty(root)==true)
		{
			delete(root);
			root=NULL;
		}
		return root;
	}
	int index=key[i]-'a';
	root->child[index]=delkey(root,key,i+1);
	if (isempty(root) && (root->isend==false))
	{
		delete(root);
		root=NULL;

	}
	return root;

}

int main(int argc, char const *argv[])
{
	trienode *root=new trienode();
	string keys[7] = {"bad","bat","cat","cut","geek","geeks","zoo"};

    int i;
    for (i = 0; i < 7 ; i++)
    {
        insert(root,keys[i]);
    }
    if (search(root,"geeks"))
    {
    	cout<<"1"<<endl;
    }
    else
    {
    	cout<<"0"<<endl;
    }
    delkey(root,"geeks",0);
    if (search(root,"geeks"))
    {
    	cout<<"1"<<endl;
    }
    else
    {
    	cout<<"0";
    }
	return 0;
}