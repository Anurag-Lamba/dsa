#include<bits/stdc++.h>
using namespace std;

bool issafe(vector<vector<int>>&board,int row,int col,int val,int n)
{
	for (int i = 0; i < n; ++i)
	{
		if (board[row][i]==val)
		{
			return false;
		}
	}
	for (int i = 0; i < n; ++i)
	{
		if (board[i][col]==val)
		{
			return false;
		}
	}
	int s=sqrt(n);
	int gridx1=row/s;
	int gridy1=col/s;
	int rs=s*(gridx1);
	int cs=s*(gridy1);
	//cout<<row<<" "<<col<<" "<<rs<<" "<<cs<<endl;
	for (int i = 0; i < s; ++i)
	{
		for (int j = 0; j < s; ++j)
		{
			if (board[i+rs][j+cs]==val)
			{
				return false;
			}
		}
	}
	return true;
}


bool solverec(vector<vector<int>>&board,int n)
{
	int m=n;
	int o=n;
	int  flag=0;
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (board[i][j]==0)
			{
				m=i;
				o=j;
				flag=1;
				break;
			}
		}
		if (flag==1)
		{
			break;
		}
	}
	//cout<<i<<j;
	if ((m==n) && (o==n))
	{
		return true;
	}
	for (int val = 1; val <=n ; val++)
	{
		//cout<<val<<endl;
		if (issafe(board,m,o,val,n))
		{
			//cout<<val<<endl;
			board[m][o]=val;
			if (solverec(board,n))
			{
				return true;
			}
			board[m][o]=0;
		}
	}
	return false;
}


bool solve(vector<vector<int>>&board,int n)
{
    if (solverec(board,n)==false)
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
    		cin>>board[i][j];
    	}
    }
    cout<<solve(board,n);
	return 0;
}