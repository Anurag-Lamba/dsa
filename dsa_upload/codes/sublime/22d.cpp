#include<bits/stdc++.h>
using namespace std;

struct trienode
{
	trienode *child[2];
	bool isend;
	trienode()
	{
		isend=false;
		for (int i = 0; i < 2; ++i)
		{
			child[i]=NULL;
		}
	}
};

bool search(trienode *root,vector<vector<int>>key,int row,int n)
{
	trienode *curr=root;
	for (int i = 0; i < n; ++i)
	{
		int index=key[row][i];
		if (curr->child[index]==NULL)
		{
			return false;
		}
		curr=curr->child[index];
	}
	return curr->isend;
}
void insert(trienode *root,vector<vector<int>>key,int row,int n)
{
	trienode *curr=root;
	for (int i = 0; i < n; ++i)
	{
		int index=key[row][i];
		if (curr->child[index]==NULL)
		{
			curr->child[index]=new trienode();
		}
		curr=curr->child[index];
	}
	curr->isend=true;
}

int func(vector<vector<int>>s,int m,int n)
{
    trienode *root=new trienode();
    int res=0;
    for (int i = 0; i < m; ++i)
    {
    	if (search(root,s,i,n))
    	{
    		continue;
    	}
    	else
    	{
    		insert(root,s,i,n);
    		res++;
    	}
    }
    return res;
}

int main(int argc, char const *argv[])
{
	int m,n;
	cin>>m>>n;
	vector<vector<int>>s(m,vector<int>(n));
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>s[i][j];
		}
	}
    cout<<func(s,m,n);
	return 0;
}