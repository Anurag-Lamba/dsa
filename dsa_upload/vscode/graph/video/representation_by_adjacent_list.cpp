#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
    vec[v].push_back(u);
}

void print_graph(vector<vector<int>>&vec)
{
    for (int i = 0; i < vec.size(); i++)
    {
        for ( int j = 0; j < vec[i].size(); j++)
        {
            cout<<vec[i][j]<<" ";
        }
        cout<<"\n";
    }
    
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>v(4);
    add_edge(v,0,1);
	add_edge(v,0,2);
	add_edge(v,1,2);
	add_edge(v,1,3);
    print_graph(v);
    return 0;
}



//Arrays are by default passed by reference in a function