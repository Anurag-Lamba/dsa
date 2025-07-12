#include<bits/stdc++.h>
using namespace std;

struct Job 
{ 
    int id;	 // Job Id 
    int dead; // Deadline of job 
    int profit; // Profit if job is over before or on deadline 
};

bool cmp(Job j1,Job j2)
    {
        return (j1.profit)>(j2.profit);
    }

    vector<int> JobScheduling(Job arr[], int n) 
    { 
        // your code here
        sort(arr,arr+n,cmp);
        int res[n]={0};
        for(int i=0;i<n;i++)
        {
            int soo=-1;
            for(int j=arr[i].dead-1;j>=0;j--)
            {
                if(j>=n)
                {
                    j=n-1;
                }
                if(res[j]==0)
                {
                    soo=j;
                    break;
                }
            }
            if(soo==-1)
            {
                continue;
            }
            res[soo]=arr[i].profit;
        }
        int total=0,count=0;
        for(int i=0;i<n;i++)
        {
            if(res[i]!=0)
            {
                count++;
                total=total+res[i];
            }
        }
        vector<int>v;
        v.push_back(count);
        v.push_back(total);
        return v;
    }

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	Job val[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>val[i].id>>val[i].dead>>val[i].profit;
	}
	vector<int>v=JobScheduling(val,n);
	cout<<v[0]<<" "<<v[1];
	return 0;
}