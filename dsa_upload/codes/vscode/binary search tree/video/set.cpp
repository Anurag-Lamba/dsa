#include<bits/stdc++.h>
using namespace std;

int main(int argc, char const *argv[])
{
	set<int>s;
	s.insert(10);
	s.insert(5);
    s.insert(20);
    for (int i : s)
    {
    	cout<<i<<" ";
    }
    cout<<"\n\n";

    set<int,greater<int>>x;
    x.insert(10);
	x.insert(5);
    x.insert(20);
    x.insert(10);
	x.insert(5);
    for(auto it=x.begin();it!=x.end();it++)
    {
    	cout<<(*it)<<" ";
    }
    cout<<"\n\n";

    for(auto it=x.rbegin();it!=x.rend();it++)
    {
    	cout<<(*it)<<" ";
    }
    cout<<"\n\n";
    auto it=s.find(10);
    if (it==s.end())
    {
    	cout<<"not found\n";
    }
    else
    {
    	cout<<"found\n";
    }
    while(it!=s.end())
    {
    	cout<<(*it)<<" ";
    	it++;
    }
    cout<<"\n\n";
    x.clear();
    cout<<x.size()<<"\n";

    s.erase(5);
    for (int i : s)
    {
    	cout<<i<<" ";
    }
    cout<<"\n\n";
    s.insert(5);
    auto it1=s.lower_bound(5);
    if (it1!=s.end())
    {
    	cout<<(*it1)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    it1=s.lower_bound(6);
    if (it1!=s.end())
    {
    	cout<<(*it1)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    it1=s.lower_bound(25);
    if (it1!=s.end())
    {
    	cout<<(*it1)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }

    cout<<"\n\n";

    auto it2=s.upper_bound(5);
    if (it2!=s.end())
    {
    	cout<<(*it2)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    it2=s.upper_bound(10);
    if (it2!=s.end())
    {
    	cout<<(*it2)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
    cout<<"\n";
    it2=s.upper_bound(25);
    if (it2!=s.end())
    {
    	cout<<(*it2)<<" ";
    }
    else
    {
    	cout<<"given element is greter than largest";
    }
	return 0;
}