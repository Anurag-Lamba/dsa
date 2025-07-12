#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> stockBuySell(vector<int> a, int n)
{
    // code here
    vector<vector<int>> res;
    int st = -1;
    int end = -1;
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] < a[i + 1])
        {
            end = i;
            if (st == -1)
            {
                st = i;
            }
        }
        else
        {
            if (st == -1)
            {
                continue;
            }
            res.push_back({st, i});
            // cout<<st<<" "<<end<<"\n";
            st = -1;
            end = -1;
        }
    }
    if (st != -1)
    {
        res.push_back({st, n - 1});
        // cout<<st<<" "<<end<<"\n";
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int n, i;
    cin >> n;
    vector<int>arr(n);
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<vector<int>>res=stockBuySell(arr,n);
    return 0;
}