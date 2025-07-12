// Given a sorted array, arr[] of N integers, and a value X. Find the K closest elements to X in arr[].
// Keep the following points in mind:

// If X is present in the array, then it need not be considered.
// If there are two elements with the same difference with X, the greater element is given priority.
// If sufficient elements are not present on the right side then take elements from left and vice versa.

#include <bits/stdc++.h>
using namespace std;

struct mycmp
{
	bool operator()(pair<int,int> p1,pair<int,int> p2)
	{
		if(p1.first==p2.first)
		{
		    return (p1.second>p2.second);
		}
		return (p1.first<p2.first);
	}
};

vector<int> printKClosest(vector<int> arr, int n, int k, int x)
{
    // code here
    priority_queue<pair<int, int>, vector<pair<int, int>>, mycmp> pq;
    int j = 0;
    int count = 0;
    for (int i = 0; j < k && i < n; i++)
    {
        if (arr[i] != x)
        {
            pq.push({abs(arr[i] - x), i});
            j++;
        }
        count = i;
    }
    for (int i = count + 1; i < n; i++)
    {
        if ((abs(arr[i] - x) <= pq.top().first) && (arr[i] != x))
        {
            pq.pop();
            pq.push({abs(arr[i] - x), i});
        }
    }
    vector<int> res(k);
    int i = 1;
    while (!pq.empty())
    {
        res[k - i] = arr[pq.top().second];
        pq.pop();
        i++;
    }
    return res;
}

int main(int argc, char const *argv[])
{
    vector<int>arr= {4, 1, 3, 9, 7};
    vector<int> res = printKClosest(arr, 5, 2,3);
    for (int i = 0; i < 2; i++)
    {
        cout << res[i] << " ";
    }

    return 0;
}