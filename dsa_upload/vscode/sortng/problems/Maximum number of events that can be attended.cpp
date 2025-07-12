#include <bits/stdc++.h>
using namespace std;


//maxheap can also be used,but this is faster as to store it in array as we have
// to continuously pop

int maxEvents(int start[], int finish[], int n)
{
    // code here
    bool visited[100001] = {false};
    vector<pair<int, int>> p(n);
    for (int i = 0; i < n; i++)
    {
        p[i] = {start[i], finish[i]};
    }
    sort(p.begin(), p.end());
    int res = 0;
    while (n > 0)
    {
        int x = p[n - 1].first;
        int y = p[n - 1].second;
        // cout<<x<<" "<<y<<endl;
        for (int j = y; j >= x; j--)
        {
            if (!visited[j])
            {
                visited[j] = true;
                res++;
                break;
            }
        }
        n--;
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int N;
        cin>>N;
        
        int start[N], end[N];
        for(int i=0; i<N; i++)
            cin>>start[i];
        for(int i=0; i<N; i++)
            cin>>end[i];

        cout << maxEvents(start,end,N) << endl;
    return 0;
}