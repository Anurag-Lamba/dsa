

#include<bits/stdc++.h>
using namespace std;

bool issafe(vector<vector<int>>&maze,int i,int j,int n)
{
    if ((i<n) && (j<n) && (maze[i][j]!=0))
    {
        return true;
    }
    return false;
}

bool solverec(vector<vector<int>>&maze,vector<vector<int>>&sol,int i,int j,int n)
{
    if ((i==n-1) && (j==n-1))
    {
        sol[i][j]=1;
        return true;
    }
    if (issafe(maze,i,j,n))
    {
        sol[i][j]=1;
        int x=maze[i][j];
        for (int k = 1; k <=x && k<n; ++k)
        {
            if (solverec(maze,sol,i,j+k,n))
            {
                return true;
            }
            if (solverec(maze,sol,i+k,j,n))
            {
                return true;
            }
        }
        sol[i][j]=0;
    }
    return false;

}

bool solve(vector<vector<int>>&maze,int n)
{
    vector<vector<int>>sol(n,vector<int>(n));
    if (solverec(maze,sol,0,0,n))
    {
        for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cout<<sol[i][j]<<" ";
        }
        cout<<endl;
    }
        return true;
    }
    return false;
}

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    vector<vector<int>>maze(n,vector<int>(n));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin>>maze[i][j];
        }
    }
    solve(maze,n);
    return 0;
}