#include <bits/stdc++.h>
using namespace std;

struct Job
{
    int id;     // Job Id
    int dead;   // Deadline of job
    int profit; // Profit if job is over before or on deadline
};

static bool mycmp(Job a, Job b)
{
    return a.dead < b.dead;
}
struct cmp
{
    bool operator()(Job a, Job b)
    {
        return a.profit < b.profit;
    }
};
vector<int> JobScheduling(Job arr[], int n)
{
    // your code here
    sort(arr, arr + n, mycmp);
    priority_queue<Job, vector<Job>, cmp> pq;
    int count = 0;
    int res = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        int slot_av = 0;
        if (i == 0)
        {
            slot_av = arr[i].dead;
        }
        else
        {
            slot_av = arr[i].dead - arr[i - 1].dead;
        }
        pq.push(arr[i]);
        while (!pq.empty() && slot_av > 0)
        {
            Job x = pq.top();
            pq.pop();
            count++;
            res += x.profit;
            slot_av--;
        }
    }
    return {count, res};
}

int main(int argc, char const *argv[])
{
    int n;

    // size of array
    cin >> n;
    Job arr[n];

    // adding id, deadline, profit
    for (int i = 0; i < n; i++)
    {
        int x, y, z;
        cin >> x >> y >> z;
        arr[i].id = x;
        arr[i].dead = y;
        arr[i].profit = z;
    }
    // function call
    vector<int> ans = JobScheduling(arr, n);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}