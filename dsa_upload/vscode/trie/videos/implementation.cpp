#include<bits/stdc++.h>
using namespace std;

struct TrieNode
{
    bool isEnd;
    TrieNode* child[26];
    TrieNode()
    {
        isEnd = false;
        for(int i = 0; i < 26;i++)
        {
            child[i]=NULL;
        }
    }
};

bool search(TrieNode* root,string s) //O(n)
{
    TrieNode* node = root;
    for(int i = 0; i < s.length(); i++)
    {
        int index=s[i]-'a';
        if(node->child[index] ==NULL)
        {
            return false;
        }
        node=node->child[index];
    }
    return node->isEnd;
}

void insert(TrieNode* root,string s) //O(n)
{
    TrieNode* node = root;
    for(int i = 0; i < s.length(); i++)
    {
        int index=s[i]-'a';
        if(node->child[index] ==NULL)
        {
            node->child[index] = new TrieNode();
        }
        node=node->child[index];
    }
    node->isEnd=true;
    return ;
}

bool isempty(TrieNode *root)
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

TrieNode* delkey(TrieNode *root,string key,int i) //O(n)
{
	if (root==NULL)
	{
		return NULL;
	}
	if (key.length()==i)
	{
		/* code */
		root->isEnd=false;
		if (isempty(root)==true)
		{
			delete(root);
			root=NULL;
		}
		return root;
	}
	int index=key[i]-'a';
	root->child[index]=delkey(root,key,i+1);
	if (isempty(root) && (root->isEnd==false))
	{
		delete(root);
		root=NULL;

	}
	return root;

}

int main(int argc, char const *argv[])
{

    return 0;
}
