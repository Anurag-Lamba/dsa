#include<bits/stdc++.h>
using namespace std;

void subarray(string s[],int n)
{
	unordered_map<string,int>m;
	for (int i = 0; i < n; ++i)
	{
		m[s[i]]++;
	}
    int res=0;
	string resname;
	for (auto i:m)
	{
		string key=i.first;
		int val=i.second;
        if (val>res)
        {
        	res=val;
            resname=key;
        }
        else if ((val==res) &&(resname>key))
        {
        	resname=key;
        }
	}
	
	cout<<resname<<" "<<res;
	return;
}


int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	string c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	subarray(c,n);
	return 0;
}