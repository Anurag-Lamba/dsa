#include<bits/stdc++.h>
using namespace std;

int celebrity1(int M[4][4],int n)//O(n),O(1) no stack used
{
    stack<int>s;
    for (int i = 0; i < n; ++i)
    {
    	s.push(i);
    }
    int row=0;
    for (int i = 1; i < n; ++i)
    {
    	if (M[row][i]==1)
    	{
    		M[row][row]=1;
    		row=i;
    	}
    	else
    	{
    		M[i][i]=1;
    	}
    }
    for (int i = 0; i < n; ++i)
    {
    	if (M[i][i]==0)
    	{
    		int flag=0;
    		for (int j = 0; j < n; ++j)
    		{
    			if ((j!=i) && (M[j][i]==0))
    			{
    				flag=1;
    				break;
    			}
    		}
    		if (flag==0)
    		{
    			return i;
    		}
    	}
    }
    return -1;

}

int celebrity2(int M[4][4],int n)
{
     stack<int>s;
     int c;
     for (int i = 0; i < n; ++i)
     {
     	s.push(i);
     }
     while(s.size()!=1)
     {
     	int A=s.top();
     	s.pop();
     	int B=s.top();
     	s.pop();
     	if (M[A][B]==1)
     	{
     		s.push(B);
     	}
     	else
     	{
     		s.push(A);
     	}
     }
     c=s.top();
     for (int i = 0; i < n; ++i)
     {
     	if ((c!=i) && ((M[i][c]==0) || M[c][i]==1))
     	{
     		return -1;
     	}
     }
     return c;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int M[4][4];
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>M[i][j];
		}
	}
	if (celebrity2(M,n)==-1)
	{
		cout<<"-1";
	}
	else
	{
		cout<<celebrity2(M,n);
	}
	return 0;
}