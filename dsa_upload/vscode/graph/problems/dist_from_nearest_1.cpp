#include <bits/stdc++.h>
using namespace std;


vector<vector<int>> nearest(vector<vector<int>> grid)
{
    // Code here
    int n=grid.size();
    int m=grid[0].size();
    vector<vector<int>>dist(n, vector<int>(m, INT_MAX));
    vector<vector<bool>>visi(n, vector<bool>(m, false));
    queue<pair<int,int>>q;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(grid[i][j]==1)
            {
                visi[i][j]=true;
                q.push({i,j});
                dist[i][j]=0;
            }
        } 
    }
    int R[]={0,0,1,-1};
    int U[]={-1,1,0,0};
    while(q.empty()==false)
    {
        int x=q.front().first;
        int y=q.front().second;
        q.pop();
        for(int i=0;i<4;i++)
        {
            int a=x+R[i];
            int b=y+U[i];
            if(a<0 || a>=n || b<0 || b>=m)
            {
                continue;
            }
            if(!visi[a][b])
            {
                q.push({a,b});
                dist[a][b]=min(dist[a][b],dist[x][y]+1);
                visi[a][b]=true;
            }
        }
    }
    return dist;
    
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>grid= {{1,0,1},{1,1,0},{1,0,0}};
    vector<vector<int>>res=nearest(grid);
    for (int i = 0; i < res.size(); i++)
    {
        /* code */
        for(auto x:res[i])
        {
            cout<<x<<" ";
        }
        cout<<"\n";
    }
    
    return 0;
}
