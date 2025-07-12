#include<bits/stdc++.h>
using namespace std;

struct Queue
{
    stack<int>s1,s2;
    void enque(int x)
    {
        if(s1.empty())
        {
           s1.push(x);
           return ;
        }
        while(s1.empty()==false)
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        while(s2.empty()==false)
        {
            s1.push(s2.top());
            s2.pop();
        }
    }
    void deque()
    {
        if(s1.empty())
        {
           cout<<"-1 "<<" ";
           return ;
        }
        cout<<s1.top()<<" ";
        s1.pop();
    }
};

int main(int argc, char const *argv[])
{
	Queue(q);
	int n;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; ++i)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n;)
    {
        if (a[i]==1)
        {
            q.enque(a[i+1]);
            i=i+2;
        }
        else
        {
            q.deque();
            i++;
        }
    }
	return 0;
}