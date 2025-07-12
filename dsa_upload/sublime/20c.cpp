#include<bits/stdc++.h>
using namespace std;

bool issafe(vector<vector<int>>&board,int row,int col,int n)
{
	// cout<<row<<" "<<col<<endl;
	// for (int i = 0; i < n; ++i)
 //    	{
 //    		for(int j=0;j<n;j++)
 //    		{
 //    			cout<<board[i][j]<<" ";
 //    		}
 //    		cout<<endl;
 //    	}
 //    cout<<endl<<endl;
	for (int i = 0; i < col; ++i)
	{
		if (board[row][i])
		{
			return false;
		}
	}
	for (int i = row,j=col; i>=0 && j>=0;i--,j--)
	{
             if (board[i][j])
             {
             	return false;
             }
	}
	for (int i = row,j=col; i<n && j>=0;i++,j--)
	{
             if (board[i][j])
             {
             	return false;
             }
	}
	return true;
}


bool solverec(vector<vector<int>>&board,int col,int n)
{
	if (col==n)
	{
		return true;
	}
	for (int i = 0; i < n; ++i)
	{
		if (issafe(board,i,col,n))
		{
			board[i][col]=1;
			if (solverec(board,col+1,n))
			{
				return true;
			}
			board[i][col]=0;
		}
	}
	return false;
}


bool solve(vector<vector<int>>&board,int n)
{
    if (solverec(board,0,n)==false)
    {
    	return false;
    }
    else 
    {
    	for (int i = 0; i < n; ++i)
    	{
    		for(int j=0;j<n;j++)
    		{
    			cout<<board[i][j]<<" ";
    		}
    		cout<<endl;
    	}
    	return true;
    }
}

int main(int argc, char const *argv[])
{
	int n;
    cin>>n;
    vector<vector<int>>board(n,vector<int>(n));
    for (int i = 0; i < n; ++i)
    {
    	for (int j = 0; j < n; ++j)
    	{
    		board[i][j]=0;
    	}
    }
    cout<<solve(board,n);
	return 0;
}