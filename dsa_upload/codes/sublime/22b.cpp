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
    	cout<<"1";
    }
	return 0;
}