#include <bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<pair<int, int>>> &vec, int u, int v, int w)
{
    vec[u].push_back({v, w});
}

vector<int> bellman_ford(vector<vector<pair<int, int>>> v, int S)
{
    // Code here
    int V = v.size();
    vector<int> dist(V, 1e8);
    dist[S] = 0;
    for (int k = 0; k < V - 1; k++)
    {
        for (int i = 0; i < V; i++)
        {
            for (int j = 0; j < v[i].size(); j++)
            {
                int x = i;
                int y = v[i][j].first;
                int w = v[i][j].second;
                if (dist[x] == 1e8)
                {
                    continue;
                }
                if (dist[y] > dist[x] + w)
                {
                    dist[y] = dist[x] + w;
                }
            }
        }
    }
    for (int i = 0; i < V - 1; i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            int x = i;
            int y = v[i][j].first;
            int w = v[i][j].second;
            if (dist[x] == 1e8)
            {
                continue;
            }
            if (dist[y] > dist[x] + w)
            {
                vector<int> res(1, -1);
                return res;
            }
        }
    }
    return dist;
}

int main(int argc, char const *argv[])
{
    vector<vector<pair<int, int>>> v(3);
    add_edge(v, 0, 1, 5);
    add_edge(v, 1, 0, 3);
    add_edge(v, 1, 2, -1);
    add_edge(v, 2, 0, 1);
    int s = 2;
    vector<int> res = bellman_ford(v, s);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}

//work for negative edges also
//shortest path

//find shortest dist for directed,weighted
//O(VE)

//extra loop to detect negative cycles



// Like other Dynamic Programming Problems, the algorithm calculates the shortest paths 
// in a bottom-up manner. It first calculates the shortest distances which have at most 
// one edge in the path. Then, it calculates the shortest paths with at-most 2 edges, and
//  so on. After the i-th iteration of the outer loop, the shortest paths with at most i 
//  edges are calculated. There can be maximum |V| – 1 edges in any simple path, that is 
//  why the outer loop runs |v| – 1 times. The idea is, assuming that there is no negative
//   weight cycle if we have calculated shortest paths with at most i edges, then an iteration
//    over all edges guarantees to give the shortest path with at-most (i+1) edges
