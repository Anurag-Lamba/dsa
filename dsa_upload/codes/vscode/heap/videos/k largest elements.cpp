#include <bits/stdc++.h>
using namespace std;


void heapify(int arr[], int n, int i)  
    {
      // Your Code Here
      int lt=(2*i+1),rt=(2*i+2),largest=i;
      if(lt<n && arr[lt]>arr[i])
      {
          largest=lt;
      }
      if(rt<n && arr[rt]>arr[largest])
      {
          largest=rt;
      }
      if(largest!=i)
      {
          int a=arr[largest];
          arr[largest]=arr[i];
          arr[i]=a;
          heapify(arr,n,largest);
      }
      return ;
    }
    void buildHeap(int arr[], int n)  
    { 
    // Your Code Here
       for(int i=(n-2)/2;i>=0;i--)
       {
           heapify(arr,n,i);
       }
    }
    // vector<int> kLargest(int arr[], int n, int k) //O(n+klogn)
    // {
    //     // code here
    //     buildHeap(arr,n);
    //     vector<int>res;
    //     for(int i=n-1;i>=n-k;i--)
    //     {
    //         res.push_back(arr[0]);
    //         int a=arr[i];
    //       arr[i]=arr[0];
    //       arr[0]=a;
    //         heapify(arr,i,0);
    //     }
    //     return res;
    // }


    vector<int> kLargest(int arr[], int n, int k) //O(k+(n-k)logk)
    {
        priority_queue<int,vector<int>,greater<int> >pq;
        for(int i=0;i<k;i++)
        {
            pq.push(arr[i]);
        }
        for(int i=k;i<n;i++)
        {
            if(arr[i]>pq.top())
            {
                pq.pop();
                pq.push(arr[i]);
            }
        }
        vector<int>res;
        while(!pq.empty())
        {
            res.push_back(pq.top());
            pq.pop();
        }
        return res;
    }


    int main(int argc, char const *argv[])
    {
        int arr[] = {4,1,3,9,7};
        vector<int>res=kLargest(arr,5,3);
        for (int i = 0; i < 3; i++)
        {
            cout<<res[i] << " ";
        }
        
        return 0;
    }