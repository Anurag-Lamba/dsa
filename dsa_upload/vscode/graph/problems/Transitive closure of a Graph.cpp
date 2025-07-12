#include <bits/stdc++.h>
using namespace std;

// FLOYD WARSHALL ALGO

vector<vector<int>> transitiveClosure(int N, vector<vector<int>> graph)
{
    // code here
    int flag = 0;
    for (int k = 0; k < N; k++)
    {
        if (flag == 0 && k < N)
        {
            graph[k][k] = 1;
            if (k == N - 1)
            {
                k = -1;
                flag = 1;
            }
            continue;
        }
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                if (graph[i][j] == 0 && graph[i][k] && graph[k][j])
                {
                    graph[i][j] = 1;
                }
            }
        }
    }
    return graph;
}

int main(int argc, char const *argv[])
{
    int N;
    cin >> N;
    vector<vector<int>> graph(N, vector<int>(N, -1));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> graph[i][j];

    vector<vector<int>> ans = transitiveClosure(N, graph);
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            cout << ans[i][j] << " ";
        cout << "\n";
    }
    return 0;
}