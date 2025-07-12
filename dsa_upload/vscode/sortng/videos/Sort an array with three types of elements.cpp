#include<bits/stdc++.h>
using namespace std;


void segthreeParts(int arr[], int n) //O(n) 
{
    int low=0;
    int mid=0;
    int high=n-1;
    while(mid<=high)
    {
        if(arr[mid]==0)
        {
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else
        {
            swap(arr[mid],arr[high]);
            high--;
        }
    }
    return ;
}

int main(int argc, char const *argv[])
{
    int arr[] = {1,2,0,0,2,1,1,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    segthreeParts(arr,n);
    for(int x:arr)
      cout << x << " ";
    return 0;
}


//Dutch flag national algorithm(Variation of hoare algorithm)