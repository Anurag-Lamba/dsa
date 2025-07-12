#include <bits/stdc++.h>
using namespace std;

string rearrangeString(string str)
{
    // code here
    unordered_map<char, int> mp;
    priority_queue<pair<int, char>> pq;
    for (int i = 0; i < str.length(); i++)
    {
        mp[str[i]]++;
    }
    for (auto it : mp)
    {
        pq.push({it.second, it.first});
    }
    string s(str.length(), '0');
    int i = 0;
    int count = (str.length() + 1) / 2;
    while (!pq.empty())
    {
        char c = pq.top().second;
        int x = pq.top().first;
        pq.pop();
        // cout<<c<<" "<<x<<" "<<count<<"\n";
        if (x > count)
        {
            return "-1";
        }
        while (x > 0)
        {
            s[i] = c;
            i = i + 2;
            if (i >= str.length())
            {
                i = 1;
            }
            x--;
        }
        if (i % 2 == 1)
        {
            count = (str.length() - i + 1) / 2;
        }
        else
        {
            count = (str.length() - 1) / 2;
        }
    }
    // cout<<s;
    return s;
}

int main(int argc, char const *argv[])
{
    string s = "geeksforgeeks";
    cout << rearrangeString(s);
    return 0;
}
