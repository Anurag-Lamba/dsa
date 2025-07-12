#include <bits/stdc++.h>
using namespace std;

static bool mycmp(pair<int, int> &p1, pair<int, int> &p2)
{
    if (p1.second == p2.second)
    {
        return p1.first < p2.first;
    }
    return p1.second < p2.second;
}
int activitySelection(vector<int> start, vector<int> end, int n)
{
    // Your code here
    vector<pair<int, int>> res(n);
    for (int i = 0; i < n; i++)
    {
        res[i].first = start[i];
        res[i].second = end[i];
    }
    sort(res.begin(), res.end(), mycmp);
    int st = res[0].first, en = res[0].second;
    int count = 1;
    for (int i = 1; i < n; i++)
    {
        if (en >= res[i].first)
        {
            continue;
        }
        else
        {
            st = res[i].first;
            en = res[i].second;
            count++;
        }
    }
    return count;
}

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;
    vector<int> start(n), end(n);

    // adding elements to arrays start and end
    for (int i = 0; i < n; i++)
        cin >> start[i];
    for (int i = 0; i < n; i++)
        cin >> end[i];
    // function call
    cout << activitySelection(start, end, n) << endl;
    return 0;
}