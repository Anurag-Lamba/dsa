#include<bits/stdc++.h>
using namespace std;

struct mycmp
{
	bool operator()(pair<char,int> &p1,pair<char,int> &p2)
	{
		if (p1.second==p2.second)
		{
			p2.first>p2.first;
		}
		return p1.second<p2.second;
	}
};

bool rearr(string s)
{
	priority_queue<pair<char,int>,vector<pair<char,int>>,mycmp>pq;
	unordered_map<char,int>mp;
	for (int i = 0; i < s.length(); ++i)
	{
		mp[s[i]]++;
	}
	for(auto e:mp)
	{
		pq.push({e.first,e.second});
	}
	string res="";
	res=res+pq.top().first;
	int size=1;
	int val=pq.top().second;
	char ch=pq.top().first;
	pq.pop();
	if (val!=1)
	{
         pq.push({ch,val-1});
	}


	while(pq.size()!=1)
	{
		if (res[size-1]!=pq.top().first)
		{
			res=res+pq.top().first;
	        size++;
	        int val=pq.top().second;
	        char ch=pq.top().first;
	        pq.pop();
	        if (val!=1)
	        {
                pq.push({ch,val-1});
	         }
		}
		else
		{
			int val=pq.top().second;
	        char ch=pq.top().first;
	        pq.pop();
	        res=res+pq.top().first;
	        size++;
	        int val2=pq.top().second;
	        char ch2=pq.top().first;
	        pq.pop();
	        pq.push({ch,val});
	        if (val2!=1)
	       {
	         	pq.push({ch2,val2-1});
	       }
		}

	}
	if (pq.empty()==true)
	{
		return true;
	}
	if (pq.top().second==1)
	{
		return true;
	}
    return false;
}

int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	cout<<rearr(s);
	return 0;
}