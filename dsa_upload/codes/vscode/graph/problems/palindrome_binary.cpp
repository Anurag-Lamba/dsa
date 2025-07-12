#include <bits/stdc++.h>
using namespace std;

void dfs(int i, int ans[], vector<int> grapgh[])
{
    ans[i] = 1;
    for (int j = 0; j < grapgh[i].size(); j++)
    {
        if (ans[grapgh[i][j]] != 1)
        {
            dfs(grapgh[i][j], ans, grapgh);
        }
    }
    return;
}
string binaryPalindrome(int n, int k)
{
    // Complete the function

    // EASY ANS SIMPLEST METHOD
    //   vector<bool>visited(n,false);
    //   string s(n, '0');
    //   for(int i=0;i<n;i=i+k)
    //   {
    //       s[i]='1';
    //       s[n-1-i]='1';
    //   }
    //   return s;

    int indexx[n];
    int ans[n] = {0};
    vector<int> grapgh[k];
    for (int i = 0; i < n; i++)
    {
        indexx[i] = i % k;
    }
    for (int i = 0; i < n / 2; i++)
    {
        grapgh[int(indexx[i])].push_back(int(indexx[n - 1 - i]));
        grapgh[int(indexx[n - 1 - i])].push_back(int(indexx[i]));
    }
    dfs(0, ans, grapgh);
    string s;
    for (int i = 0; i < n; i++)
    {
        s.push_back(ans[indexx[i]] + '0');
    }
    return s;
}

int main(int argc, char const *argv[])
{
    int n=50,k=10;
    cout<<binaryPalindrome(n,k);
    return 0;
}
