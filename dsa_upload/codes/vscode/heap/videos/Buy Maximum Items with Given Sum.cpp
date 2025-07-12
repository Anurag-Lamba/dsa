#include <bits/stdc++.h>
using namespace std;

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
void minHeapify(vector<int> &arr, int size, int i) // O(h) or //O(logn)
{
    int lt = (2 * i) + 1, rt = (2 * i) + 2;
    int smallest = i;
    if (lt < size && arr[lt] < arr[i])
    {
        smallest = lt;
    }
    if (rt < size && arr[rt] < arr[smallest])
    {
        smallest = rt;
    }
    if (smallest != i)
    {
        swap(&arr[i], &arr[smallest]);
        minHeapify(arr, size, smallest);
    }
}
int extractMin(vector<int> &arr, int size) // O(h) or //O(logn)
{
    if (size == 0)
    {
        return INT_MAX;
        ;
    }
    if (size == 1)
    {
        size--;
        return arr[0];
    }
    int root = arr[0];
    swap(&arr[0], &arr[size - 1]);
    size--;
    minHeapify(arr, size, 0);
    return root;
}
void BuildHeap(vector<int> &arr, int size) // O(n)
{
    for (int i = (size - 2) / 2; i >= 0; i--)
    {
        minHeapify(arr, size, i);
    }
}

int toyCount(int N, int K, vector<int> arr)  //res*log(n)
{
    // code here
    BuildHeap(arr, N);
    int i = 0;
    while (K > 0 && i < N)
    {
        int x = extractMin(arr, N - i);
        K = K - x;
        if (K >= 0)
        {
            i++;
        }
    }
    return i;
}

int main(int argc, char const *argv[])
{
    vector<int>arr={9, 8, 7, 19, 18};
    cout<<toyCount(arr.size(),50,arr);
    return 0;
}
