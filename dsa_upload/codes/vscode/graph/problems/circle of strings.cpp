#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> &v, vector<bool> &visited, int i)
{
    visited[i] = true;
    for (auto j : v[i])
    {
        if (!visited[j])
        {
            dfs(v, visited, j);
        }
    }
    return;
}
int check_Euler_graph(vector<vector<int>> &v, vector<bool> &mark, int i)
{
    vector<bool> visited(26, false);
    dfs(v, visited, i);
    for (int j = 0; j < 26; j++)
    {
        if (mark[j] && !visited[j])
        {
            return 0;
        }
    }
    return 1;
}
int isCircle(int N, vector<string> A)
{
    // code here
    vector<vector<int>> v(26);
    vector<int> indegree(26, 0);
    vector<int> outdegree(26, 0);
    vector<bool> mark(26, false);
    for (int i = 0; i < N; i++)
    {
        int f = A[i].front() - 'a';
        int l = A[i].back() - 'a';
        mark[l] = true;
        mark[f] = true;
        indegree[l]++;
        outdegree[f]++;
        v[f].push_back(l);
    }
    for (int i = 0; i < 26; i++)
    {
        if (indegree[i] != outdegree[i])
        {
            return 0;
        }
    }
    return check_Euler_graph(v, mark, A[0][0] - 'a');
}

int main()
{
    int N;
    cin >> N;
    vector<string> A;
    string s;

    for (int i = 0; i < N; i++)
    {
        cin >> s;
        A.push_back(s);
    }

    cout << isCircle(N, A) << endl;
    return 0;
}