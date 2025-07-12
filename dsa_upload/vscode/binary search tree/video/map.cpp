#include<bits/stdc++.h>
using namespace std;

int main(int argc, char const *argv[])
{
	map<int,int>m;
	m.insert({10,200});
	m[5]=100;
	m.insert({3,300});
	for(auto &x : m)
	{
		cout<<x.first<<" "<<x.second<<" ";
	}
	cout<<"\n\n";
	cout<<m.size()<<"\n";
	cout<<m[20]<<"\n";
	cout<<m.size()<<"\n";
	m[10]=400;// or  m.at(10)=400;
	for(auto it=m.begin();it!=m.end();it++)
	{
		cout<<(*it).first<<" "<<(*it).second<<" ";
	}
	m.clear();
	cout<<"\n\n";
	cout<<m.size()<<"\n";

	map<int,string>mp;
	mp.insert({5,"gfg"});
	mp.insert({2,"ide"});
	mp.insert({1,"practice"});
	if(mp.find(5)==mp.end())
	{
		cout<<"not found \n";
	}
	else{
		cout<<"found\n";
	}

	for(auto it=mp.find(2);it!=mp.end();it++)
	{
		cout<<(*it).first<<" "<<(*it).second<<" ";
	}	
	cout<<"\n";

	auto it1=mp.lower_bound(3);
    if (it1!=mp.end())
    {
    	cout<<(*it1).first<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    auto it2=mp.upper_bound(2);
    if (it2!=mp.end())
    {
    	cout<<(*it2).first<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    mp.erase(mp.find(5));
    cout<<mp.size();

	unordered_map<int,vector<int>>adjlst;
	adjlst[0].push_back(1111);
	for(auto k:adjlst[0])
	{
		cout<<k<<" ";
	}
	return 0;
}