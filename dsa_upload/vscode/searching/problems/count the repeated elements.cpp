// Given an array arr[] of N positive integers, where elements are consecutive (sorted).
//  Also, there is a single element which is repeating X (any variable) number of times.
//  Now, the task is to find the element which is repeated and number of times it is repeated.
// Note: If there's no repeating element, Return {-1,-1}.

// O(logn) solution

// we assume the diff is only 1 in consecutive elements

#include <bits/stdc++.h>
using namespace std;

pair<int,int> count_repeated(vector<int>&v,int n)
{
    if(v[n-1]-v[0]==n-1)
    {
        return {-1,-1};
    }
    int l=0,h=n-1;
    while(l<h)
    {
        int mid=(l+h)/2;
        if(v[0]+mid<=v[mid])
        {
            l=mid+1;
        }
        else
        {
            h=mid;
        }
    }
    return {v[l],v.size()-(v.back()-v.front())};
}


int main(int argc, char const *argv[])
{
    vector<int> v={1,2,3,3,4,5,6};
    pair<int,int>res=count_repeated(v, v.size());
    cout<<res.first<<" "<<res.second<<endl;
    return 0;
}
