#include<bits/stdc++.h>
using namespace std;

void add_edge(vector<vector<int>>&vec,int u,int v)
{
    vec[u].push_back(v);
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

bool detect_cycle(vector<vector<int>>&v)
{
    vector<int>indegree(v.size(),0);
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            indegree[v[i][j]]++;
        }
    }
    queue<int>q;
    for (int i = 0; i < v.size(); i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }
    int count=0;
    while(q.empty()==false)
    {
        int x=q.front();
        count++;
        q.pop();
        for (int i = 0; i < v[x].size(); i++)
        {
            indegree[v[x][i]]--;
            if(indegree[v[x][i]]==0)
            {
                q.push(v[x][i]);
            }
        }
        
    }
    return (count!=v.size());
}
int main(int argc, char const *argv[])
{
    vector<vector<int>>v(4);
    add_edge(v,0,1);
	add_edge(v,1,2);
	add_edge(v,2,3);
	add_edge(v,1,3);
    cout<<detect_cycle(v);
    //print_graph(v);
    return 0;
}


//we don'nt need visited array here ba=eacuase we are using  indegree array to decide which will enter the queue

//TOPOLOGICAL SORT ONLY FOR DAG,so can be used to detect cycle in DAG


//O(V+E)