#include <bits/stdc++.h>
using namespace std;

int wordLadderLength(string startWord, string targetWord, vector<string> &wordList)
{
    // Code here
    int n = wordList.size();
    vector<vector<int>> v(n + 1);
    int src = -1;
    int dstn = -1;
    for (int i = 0; i < n; i++)
    {
        if (wordList[i] == startWord)
        {
            src = i;
        }
        if (wordList[i] == targetWord)
        {
            dstn = i;
        }
        for (int j = i + 1; j < n; j++)
        {
            int x = 0;
            for (int k = 0; k < wordList[i].length(); k++)
            {
                if (wordList[i][k] != wordList[j][k])
                {
                    x++;
                    if (x > 1)
                    {
                        break;
                    }
                }
            }
            if (x == 1)
            {
                v[i].push_back(j);
                v[j].push_back(i);
            }
        }
    }
    if (src == -1)
    {
        src = n;
        for (int i = 0; i < wordList.size(); i++)
        {
            int x = 0;
            for (int k = 0; k < wordList[i].length(); k++)
            {
                if (wordList[i][k] != startWord[k])
                {
                    x++;
                    if (x > 1)
                    {
                        break;
                    }
                }
            }
            if (x == 1)
            {
                v[src].push_back(i);
                v[i].push_back(src);
            }
        }
    }
    queue<pair<int, int>> q;
    q.push({src, 1});
    vector<bool> visited(n + 1, false);
    visited[src] = true;
    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        if (x == dstn)
        {
            return y;
        }
        for (int i = 0; i < v[x].size(); i++)
        {
            if (!visited[v[x][i]])
            {
                q.push({v[x][i], y + 1});
                visited[v[x][i]] = true;
            }
        }
    }
    return 0;
}


//{ Driver Code Starts.
int main()
{
    int n;
    cin >> n;
    vector<string> wordList(n);
    for (int i = 0; i < n; i++)
        cin >> wordList[i];
    string startWord, targetWord;
    cin >> startWord >> targetWord;
    int ans = wordLadderLength(startWord, targetWord, wordList);
    cout << ans << "\n";
    return 0;
}
// } Driver Code Ends