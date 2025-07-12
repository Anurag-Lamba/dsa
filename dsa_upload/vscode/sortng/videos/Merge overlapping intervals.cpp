#include <bits/stdc++.h>
using namespace std;

static bool mycmp(vector<int> &v1, vector<int> &v2)
{
    if (v1[0] == v2[0])
    {
        return v1[1] < v2[1];
    }
    return v1[0] < v2[0];
};

vector<vector<int>> overlappedInterval(vector<vector<int>> &intervals)
{
    // Code here
    sort(intervals.begin(), intervals.end(), mycmp);
    vector<vector<int>> res;
    int st = intervals[0][0], end = intervals[0][1];
    for (int i = 1; i < intervals.size(); i++)
    {
        // cout<<st<<" "<<end<<"\n";
        if (end >= intervals[i][0])
        {
            st = min(st, intervals[i][0]);
            end = max(end, intervals[i][1]);
        }
        else
        {
            res.push_back({st, end});
            st = intervals[i][0];
            end = intervals[i][1];
        }
    }
    res.push_back({st, end});
    return res;
}

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;
    vector<vector<int>> Intervals(n);
    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        Intervals[i].push_back(x);
        Intervals[i].push_back(y);
    }
    vector<vector<int>> ans = overlappedInterval(Intervals);
    for (auto i : ans)
    {
        for (auto j : i)
        {
            cout << j << " ";
        }
    }
    return 0;
}