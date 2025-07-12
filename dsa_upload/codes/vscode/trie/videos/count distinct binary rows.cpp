#include<bits/stdc++.h>
using namespace std;

struct TrieNode
{
    bool isEnd;
    TrieNode* child[2];
    TrieNode()
    {
        isEnd = false;
        for(int i = 0; i < 2;i++)
        {
            child[i]=NULL;
        }
    }
};

bool search(TrieNode* root,vector<int>s) //O(n)
{
    TrieNode* node = root;
    for(int i = 0; i < s.size(); i++)
    {
        int index=s[i];
        if(node->child[index] ==NULL)
        {
            return false;
        }
        node=node->child[index];
    }
    return node->isEnd;
}

bool insert(TrieNode* root,vector<int>s) //O(n)
{
    TrieNode* node = root;
    bool flag=false;
    for(int i = 0; i < s.size(); i++)
    {
        int index=s[i];
        if(node->child[index] ==NULL)
        {
            node->child[index] = new TrieNode();
            flag=true;
        }
        node=node->child[index];
    }
    node->isEnd=true;
    return flag;
}

bool isempty(TrieNode *root)
{
	bool flag=true;
	for (int i = 0; i < 2; ++i)
	{
		if (root->child[i]!=NULL)
		{
			flag=false;
			break;
		}
	}
	return flag;
}

int main(int argc, char const *argv[])  //O(row * col)
{
    vector<vector<int>>v
    ={{1,0,0},
    {1,1,1},
    {1,0,0},
    {1,1,1}};
    TrieNode* root = new TrieNode();
    int res=0;
    for(int i=0;i<v.size();i++)
    {
        if(insert(root,v[i]))
        {
            res++;
        }
    }
    cout<<res<<endl;
    return 0;
}
