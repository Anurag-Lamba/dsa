#include<bits/stdc++.h>
using namespace std;

bool dfs(vector<vector<int>>&v,vector<int>&visited,int size,int src)
    {
        if(size==v.size()-1)
        {
            return true;
        }
        visited[src]=true;
        // cout<<src<<" "<<size<<"\n";
        for(int i:v[src])
        {
            if(visited[i])
            {
                continue;
            }
            if(dfs(v,visited,size+1,i))
            {
                return true;
            }
            // cout<<"\n";
        }
        visited[src]=false;
        size--;
        return false;
    }
    bool check(int N,int M,vector<vector<int>> Edges)
    {
        // code here
        vector<vector<int>>v(N+1);
        for(auto i:Edges)
        {
            v[i[0]].push_back(i[1]);
            v[i[1]].push_back(i[0]);
        }
        vector<int>visited(N+1,false);
        int size=1;
        // for(int i=1;i<=N;i++)
        // {
        //     cout<<i<<": ";
        //     for(int j:v[i])
        //     {
        //         cout<<j<<" ";
        //     }
        //     cout<<"\n";
        // }
        for(int i=1;i<=N;i++)
        {
            if(dfs(v,visited,size,i))
            {
                return true;
            }
        }
        return false;
    }

int main(int argc, char const *argv[])
{
    int N,M,X,Y;
    	cin>>N>>M;
    	vector<vector<int>> Edges;
    	for(int i=0;i<M;i++)
    	{
    		cin>>X>>Y;
    		Edges.push_back({X,Y});
    	}
    	if(check(N,M,Edges)){
    		cout<<"1"<<endl;
    	}
    	else
    	cout<<"0"<<endl;
    return 0;
}