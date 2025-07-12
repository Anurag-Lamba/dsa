#include<bits/stdc++.h>
using namespace std;

deque<int>rotate(deque<int>dq,int type,int k)
{
    if (type==1)
    {
    	for (int i = 0; i <=k; ++i)
    	{
    		dq.push_front(dq.back());
    		dq.pop_back();
    		i++;
    	}
    }
    else
    {
    	for (int i = 0; i <=k; ++i)
    	{
    		dq.push_back(dq.front());
    		dq.pop_front();
    		i++;
    	}
    }
    return dq;
}
int main(int argc, char const *argv[])
{
	deque<int>dq={10,20,30,40,50,60};
	int type,k;
	cin>>type>>k;
	deque<int>res;
	res=rotate(dq,type,k);
	for(auto x:res)
	{
		cout<<x<<" ";
	}
	return 0;
}