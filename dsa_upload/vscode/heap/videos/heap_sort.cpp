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

    
    void heapSort(int arr[], int n)  //nlogn
    {
        //code here
        buildHeap(arr,n);
        for(int i=n-1;i>=0;i--)
        {
            int a=arr[i];
          arr[i]=arr[0];
          arr[0]=a;
            heapify(arr,i,0);
        }
    }

    int main(int argc, char const *argv[])
    {
        int arr[] = {4,1,3,9,7};
        heapSort(arr,5);
        for (int i = 0; i < 5; i++)
        {
            cout<<arr[i] << " ";
        }
        
        return 0;
    }
    