#include <bits/stdc++.h>
using namespace std;

struct cmp
{
    bool operator()(pair<int, int> &p1, pair<int, int> &p2)
    {
        if (p1.second == p2.second)
        {
            return p1.first < p2.first;
        }
        return p1.second < p2.second;
    }
};
vector<int> topK(vector<int> &nums, int k)
{
    // Code here
    unordered_map<int, int> mp;
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> pq;
    for (int i = 0; i < nums.size(); i++)
    {
        mp[nums[i]]++;
    }
    for (auto it : mp)
    {
        pq.push({it.first, it.second});
    }
    vector<int> res;
    while (k > 0)
    {
        res.push_back(pq.top().first);
        pq.pop();
        k--;
    }
    return res;
}

int main(int argc, char const *argv[])
{
    vector<int> nums={1,1,1,2,2,3};
    vector<int> ans = topK(nums, 2);
    for(auto i : ans) cout << i << " ";
        cout << "\n";
    return 0;
}
