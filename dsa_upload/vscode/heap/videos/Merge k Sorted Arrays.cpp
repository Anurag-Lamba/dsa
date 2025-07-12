// Given a sorted array, arr[] of N integers, and a value X. Find the K closest elements to X in arr[].
// Keep the following points in mind:

// If X is present in the array, then it need not be considered.
// If there are two elements with the same difference with X, the greater element is given priority.
// If sufficient elements are not present on the right side then take elements from left and vice versa.

#include <bits/stdc++.h>
using namespace std;

vector<int> mergeKArrays(vector<vector<int>> arr, int K)
{
    // code here
    priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
    for (int i = 0; i < K; i++)
    {
        pq.push({arr[i][0], {i, 0}});
    }
    vector<int> res;
    while (!pq.empty())
    {
        res.push_back(pq.top().first);
        int x = pq.top().second.first;
        int y = pq.top().second.second;
        pq.pop();
        if (y + 1 < arr[x].size())
        {
            pq.push({arr[x][y + 1], {x, y + 1}});
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    vector<vector<int>>arr= {{1,3},{4,5,6},{7,8,9}};
    vector<int> res = mergeKArrays(arr, arr.size());
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}