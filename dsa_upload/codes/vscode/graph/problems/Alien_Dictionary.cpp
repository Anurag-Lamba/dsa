#include <bits/stdc++.h>
using namespace std;

void topological_sort(vector<vector<int>> &v, string &s, vector<char> &index)
{
    vector<int> indegree(v.size(), 0);
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            indegree[v[i][j]]++;
        }
    }
    queue<int> q;
    for (int i = 0; i < v.size(); i++)
    {
        if (indegree[i] == 0)
        {
            q.push(i);
        }
    }
    while (q.empty() == false)
    {
        int x = q.front();
        s.push_back(index[x]);
        q.pop();
        for (int i = 0; i < v[x].size(); i++)
        {
            indegree[v[x][i]]--;
            if (indegree[v[x][i]] == 0)
            {
                q.push(v[x][i]);
            }
        }
    }
}

string findOrder(string dict[], int n, int k)
{
    // code here
    unordered_map<char, int> mp;
    vector<pair<int, int>> edges;
    for (int i = 0; i < n - 1; i++)
    {
        int a = dict[i].length();
        int b = dict[i + 1].length();
        bool c = false;
        for (int j = 0; j < a && j < b; j++)
        {
            if (dict[i][j] != dict[i + 1][j] && !c)
            {
                edges.push_back({dict[i][j], dict[i + 1][j]});
                mp[dict[i][j]] = -1;
                mp[dict[i + 1][j]] = -1;
                c = true;
            }
        }
    }
    int count = 0;
    int size = mp.size();
    vector<char> index(size);
    for (auto itr = mp.begin(); itr != mp.end(); itr++)
    {
        itr->second = count;
        index[count] = itr->first;
        count++;
    }
    vector<vector<int>> v(count);
    for (int i = 0; i < edges.size(); i++)
    {
            v[mp[edges[i].first]].push_back(mp[edges[i].second]);
    }
    string s;
    topological_sort(v, s, index);
    return s;
}

int main(int argc, char const *argv[])
{
    string dict[] = {"baa","abcd","abca","cab","cad"};
    cout<<findOrder(dict,5,4);
    return 0;
}
