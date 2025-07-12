#include <bits/stdc++.h>
using namespace std;

int find(int parent[], int x) // O(n)  //use path cpmpression
{
    if (x == parent[x])
    {
        return x;
    }
    parent[x] = find(parent, parent[x]);
    return parent[x];
}
void Union(int parent[], int rank[], int x, int y) // O(n)  //use rank
{
    int a = find(parent, x);
    int b = find(parent, y);
    if (a == b)
    {
        return;
    }
    if (rank[a] < rank[b])
    {
        parent[a] = b;
    }
    else if (rank[a] > rank[b])
    {
        parent[b] = a;
    }
    else
    {
        parent[b] = a;
        rank[a]++;
    }
    return;
}

bool isConnected( int par[], int rank1[],int x,int y)
{
        //code here
        int a=par[x];
        int b=par[y];
        return (a==b);
 }

int main(int argc, char const *argv[])
{
    int t;
    cin >> t;
    while (t--)
    {

        // taking number of elements
        int n;
        cin >> n;

        int par[n + 1];
        int rank1[n + 1];

        // initializing the parent and
        // the rank array
        for (int i = 1; i <= n; i++)
        {
            par[i] = i;
            rank1[i] = 1;
        }

        // taking number of queries
        int q;
        cin >> q;
        while (q--)
        {
            int a, b;
            char c;
            cin >> c >> a >> b;

            // if query type is 'U'
            // then calling union_ method
            if (c == 'U')
            {
                Union(par, rank1,a,b);
            }
            else // else calling isConnected() method
                cout << isConnected(par, rank1,a,b) << endl;
        }
    }
    return 0;
}




// The time complexity of creating n single item sets is O(n). The time complexity 
// of find() and Union() operations is O(log n). Hence, the overall time complexity 
// of the Disjoint Set Data Structure is O(n + log n).