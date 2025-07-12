#include <bits/stdc++.h>
using namespace std;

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

void ceil_left(int a[], int n)
{
    set<int>s;
    for ( int i = 0; i < n; i++)
    {
        s.insert(a[i]);
        auto it=s.upper_bound(a[i]);
        if(it!=s.end())
        {
            cout<<*it<<" ";
        }
        else
        {
            cout<<-1<<" ";
        }
    }
    return ;
    
}

int main(int argc, char const *argv[])
{
    int a[] = {2, 8, 30, 15, 20, 12};
    ceil_left(a, 6);
    return 0;
}
