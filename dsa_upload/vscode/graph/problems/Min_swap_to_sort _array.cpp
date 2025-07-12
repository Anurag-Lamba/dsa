#include <bits/stdc++.h>
using namespace std;

int minSwaps(vector<int> &nums)
{
    // Code here
    int n = nums.size();
    vector<pair<int, int>> arr(n); // if we make 2d vector of [n][2],it give TLE
    for (int i = 0; i < n; i++)
    {
        arr[i].first = nums[i];
        arr[i].second = i;
    }
    sort(arr.begin(), arr.end());
    vector<bool> visited(n, false);
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (visited[i] || (i == arr[i].second))
        {
            continue;
        }
        int j = i;
        int count = 0;
        while (!visited[j])
        {
            visited[j] = true;
            j = arr[j].second;
            count++;
        }
        if (count > 0)
        {
            ans = ans + count - 1;
        }
    }
    return ans;
}

int main(int argc, char const *argv[])
{
    vector<int> nums;
    nums = {1, 5, 9, 3, 88, 2};
    cout << minSwaps(nums);
    return 0;
}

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
            }
        }
    }
    return dist;
    
}
