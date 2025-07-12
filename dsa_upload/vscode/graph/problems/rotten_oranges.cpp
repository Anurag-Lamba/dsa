#include <bits/stdc++.h>
using namespace std;


int orangesRotting(vector<vector<int>>& grid)
{
        // Code here
        int n=grid.size();
    int m=grid[0].size();
    vector<vector<int>>dist(n, vector<int>(m, INT_MAX));
    vector<vector<bool>>visi(n, vector<bool>(m, false));
    queue<pair<int,int>>q;
    int count=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(grid[i][j]==2)
            {
                visi[i][j]=true;
                q.push({i,j});
                dist[i][j]=0;
                count++;
            }
            if(grid[i][j]==0)
            {
                visi[i][j]=true;
                count++;
            }
        } 
    }
    int R[]={0,0,1,-1};
    int U[]={-1,1,0,0};
    int ans=0;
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
                ans=max(ans,dist[a][b]);
                visi[a][b]=true;
                count++;
            }
        }
    }
    if(n*m==count)
    {
        return ans;
    }
    return -1;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>grid= {{0,1,2},{0,1,2},{2,1,1}};
    cout<<orangesRotting(grid);
    return 0;
}
