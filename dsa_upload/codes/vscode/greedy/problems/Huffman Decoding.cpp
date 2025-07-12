#include<bits/stdc++.h>
using namespace std;

struct MinHeapNode
{
	char data;
	int freq;
	MinHeapNode *left, *right;
};

void func(MinHeapNode* root,unordered_map<string,pair<char,int>>&mp,string &curr)
{
    if(root==NULL)
    {
        return ;
    }
    if(root->left==NULL && root->right==NULL)
    {
        mp[curr]={root->data,root->freq};
        return ;
    }
    curr.push_back('0');
    func(root->left,mp,curr);
    curr.pop_back();
    curr.push_back('1');
    func(root->right,mp,curr);
    curr.pop_back();
    return ;
}
string decodeHuffmanData(struct MinHeapNode* root, string bin)
{
    // Code here
    unordered_map<string,pair<char,int>>mp;
    string curr="";
    func(root,mp,curr);
    string res="";
    for(int i=0;i<bin.length();i++)
    {
        curr+=bin[i];
        if(mp.find(curr)!=mp.end())
        {
            res+=mp[curr].first;
            mp[curr].second--;
            // if(mp[curr].second==0)
            // {
            //     mp.erase(curr);
            // }
            curr="";
        }
    }
    return res;
}