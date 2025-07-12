#include <bits/stdc++.h>
using namespace std;

vector<vector<string>> findSequences(string startWord, string targetWord, vector<string> &wordList)
{
	// code here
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
	vector<vector<string>> res;
	queue<pair<int, vector<string>>> q;
	q.push({src, {startWord}});
	vector<bool> visited(n + 1, false);
	int count = -1;
	while (!q.empty())
	{
		int size = q.size();
		for (int i = 0; i < size; i++)
		{
			int x = q.front().first;
			vector<string> curr = q.front().second;
			q.pop();
			visited[x] = true;
			if (x == dstn)
			{
				count = 1;
				res.push_back(curr);
				continue;
			}
			for (int j : v[x])
			{
				if (!visited[j])
				{
					vector<string> curr1 = curr;
					curr1.push_back(wordList[j]);
					q.push({j, curr1});
				}
			}
		}
		if (count == 1)
		{
			break;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n;
	cin >> n;
	vector<string> wordList(n);
	for (int i = 0; i < n; i++)
		cin >> wordList[i];
	string startWord, targetWord;
	cin >> startWord >> targetWord;
	vector<vector<string>> ans = findSequences(startWord, targetWord, wordList);
	if (ans.size() == 0)
		cout << -1 << endl;
	else
	{
		for (int i = 0; i < ans.size(); i++)
		{
			for (int j = 0; j < ans[i].size(); j++)
			{
				cout << ans[i][j] << " ";
			}
			cout << endl;
		}
	}
	return 0;
}
