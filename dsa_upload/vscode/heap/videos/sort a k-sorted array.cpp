#include <bits/stdc++.h>
using namespace std;

void KSortedArray(int arr[], int n, int k)  //nlogK
{
    // code here.
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i <= k; i++)
    {
        pq.push(arr[i]);
    }
    int index = 0;
    for (int i = k + 1; i < n; i++)
    {
        arr[index++] = pq.top();
        pq.pop();
        pq.push(arr[i]);
    }
    while (!pq.empty())
    {
        arr[index++] = pq.top();
        pq.pop();
    }
    return;
}

int main(int argc, char const *argv[])
{
    int arr[5] = {9, 8, 7, 19, 18};
    KSortedArray(arr,5,2);
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] <<" ";
    }
    return 0;
}
