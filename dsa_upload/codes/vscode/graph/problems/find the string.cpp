#include <bits/stdc++.h>
using namespace std;

void dfs(unordered_set<string> &s, vector<int> &edges, string prev, int k)
{
    for (int i = 0; i < k; i++)
    {
        string curr = prev;
        curr += (i + '0'); // curr=curr+(i+'0') not work
        if (s.find(curr) == s.end())
        {
            s.insert(curr);
            dfs(s, edges, curr.substr(1), k);
            edges.push_back(i);
        }
    }
}
string findString(int n, int k)
{
    // code here
    unordered_set<string> seen;
    vector<int> edges;
    string starting_Node(n - 1, '0');
    dfs(seen, edges, starting_Node, k);
    string res = "";
    for (int i = 0; i < edges.size(); i++)
    {
        res += ('0' + edges[i]);
    }
    res = res + starting_Node;
    return res;
}

int main(int argc, char const *argv[])
{
    int n, k;
    cin >> n >> k;
    cout <<findString(n,k);

        return 0;
}
