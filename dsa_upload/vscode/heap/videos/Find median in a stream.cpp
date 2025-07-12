#include <bits/stdc++.h>
using namespace std;


//N*O(logN)


class Solution
{
    public:
    //Function to insert heap.
    int count=0;
    priority_queue<int>pq1;
    priority_queue<int,vector<int>,greater<int>>pq2;
    void insertHeap(int &x)
    {
        if(count%2==0)
        {
            pq1.push(x);
        }
        else
        {
            pq2.push(x);
        }
        count++;
        balanceHeaps();
    }
    
    //Function to balance heaps.
    void balanceHeaps()
    {
        if(pq2.empty())
        {
            return ;
        }
        if(pq1.top()<=pq2.top())
        {
            return ;
        }
        else
        {
            int x=pq1.top();
            int y=pq2.top();
            pq1.pop();
            pq2.pop();
            pq1.push(y);
            pq2.push(x);
        }
        return ;
    }
    
    //Function to return Median.
    double getMedian()
    {
        if(count%2==0)
        {
            return double((pq1.top()+pq2.top()))/2;
        }
        else
        {
            return pq1.top();
        }
    }
};

int main()
{
    int n, x;
    int t;
    cin>>t;
    while(t--)
    {
    	Solution ob;
    	cin >> n;
    	for(int i = 1;i<= n; ++i)
    	{
    		cin >> x;
    		ob.insertHeap(x);
    	    cout << floor(ob.getMedian()) << endl;
    	}
    }
	return 0;
}