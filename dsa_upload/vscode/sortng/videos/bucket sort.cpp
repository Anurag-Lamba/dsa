#include <bits/stdc++.h>
using namespace std;

void bucketSort(int arr[], int n, int k) //O(k)*O(n/k) //if insertion sort used
{
    int mx = INT_MIN;
    for (int i = 0; i < n; i++) 
    {
        mx = max(mx, arr[i]);
    }
    mx++;
    vector<int> bkt[k];
    for (int i = 0; i < n; i++)
    {
        int bi = (k * arr[i]) / mx;
        bkt[bi].push_back(arr[i]);
    }
    int index = 0;
    for (int i = 0; i < k; i++)
    {
        sort(bkt[i].begin(), bkt[i].end());
        for (int x : bkt[i])
        {
            arr[index++] = x;
        }
    }
    return ;
}

int main(int argc, char const *argv[])
{
    int arr[] = {30, 40, 10, 80, 5, 12, 70};
    int n = sizeof(arr) / sizeof(arr[0]);
    bucketSort(arr, n, 4);
    for(int x:arr)
       cout<<x<<" ";
    return 0;
}

//used when uniformly distributed