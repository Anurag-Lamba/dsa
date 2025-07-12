#include<bits/stdc++.h>
using namespace std;

struct trie
{
    int value;
    trie* child[2];
    trie()
    {
        child[0]=NULL;
        child[1]=NULL;
        value=0;
    }
};

void insert(trie* root,int prev_xor)
{
    trie* curr=root;
    for(int i=31;i>=0 ;i--)
    {
        int val=(prev_xor>>i) & 1;
        if(curr->child[val]==NULL)
        {
            curr->child[val]=new trie();
        }
        curr=curr->child[val];
    }
    curr->value=prev_xor;
    return ;
}

int query(trie* root,int prev_xor)
{
      trie* curr=root;
    for(int i=31;i>=0 ;i--)
    {
        int val=(prev_xor>>i) & 1;
        //cout<<val;
        if(curr->child[1-val]!=NULL)
        {
            curr=curr->child[1-val];
        }
        else if(curr->child[val]!=NULL)
        {
            curr=curr->child[val];
        }
    }
    return (curr->value^prev_xor);
}

int maxSubarrayXOR(int arr[],int n)
{
    trie* root=new trie();
    int prev_xor=0;
    int result=INT_MIN;
    insert(root,0);
    for(int i=0;i<n;i++)
    {
        prev_xor= prev_xor ^ arr[i];
        //cout<<prev_xor<<endl;
        insert(root,prev_xor);
        result=max(result,query(root,prev_xor));
        //cout<<result<<endl;
    }
    return result;
}

int main(int argc, char const *argv[])
{
    int arr[]={8,1,3,12};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<maxSubarrayXOR(arr,n);
    return 0;
}
