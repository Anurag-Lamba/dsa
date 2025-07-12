#include <bits/stdc++.h>
using namespace std;

int prev = INT_MIN;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int k)
    {
        data = k;
        left = NULL;
        right = NULL;
    }
};


//my sol

// void func(Node* root,int x,unordered_map<int,int>&mp,int &min_index)
//   {
//       if(root==NULL)
//       {
//           return ;
//       }
//       min_index=min(min_index,x);
//       mp[x]=mp[x]+root->data;
//       func(root->left,x-1,mp,min_index);
//       func(root->right,x+1,mp,min_index);
//       return ;
//   }
//     vector <int> verticalSum(Node *root) {
//         // add code here.
//         unordered_map<int,int>mp;
//         int min_index=0;
//         func(root,0,mp,min_index);
//         vector<int>res(mp.size());
//         for(auto i:mp)
//         {
//         res[i.first-min_index]=i.second;
//         }
//         return res;
//     }


void func(Node* root,int x,map<int,int>&mp)
  {
      if(root==NULL)
      {
          return ;
      }
      mp[x]=mp[x]+root->data;
      func(root->left,x-1,mp);
      func(root->right,x+1,mp);
      return ;
  }
    vector <int> verticalSum(Node *root) {
        // add code here.
        map<int,int>mp;
        func(root,0,mp);
        vector<int>res(mp.size());
        int count=0;
        for(auto i:mp)
        {
        res[count]=i.second;
        count++;
        }
        return res;
    }
int main(int argc, char const *argv[])
{
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    vector<int>res=verticalSum(root);
    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}
