#include <bits/stdc++.h>
using namespace std;


vector<int> Smallestonleft(int arr[], int n)
{
    // Complete the function
    set<int,greater<int>>s;
    vector<int>res;
    for(int i=0;i<n;i++)
    {
        s.insert(arr[i]);
        auto it=s.upper_bound(arr[i]);
        if(it!=s.end())
        {
            res.push_back(*it);
        }
        else
        {
            res.push_back(-1);
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int arr[]={2, 3, 4, 5, 1};
    vector<int>res=Smallestonleft(arr,5);
    for(int i=0; i<res.size(); i++)
    {
        cout<<res[i]<<" ";
    }
    return 0;
}