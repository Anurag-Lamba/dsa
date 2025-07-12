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
        if(isempty())
        {
           return ;
        }
        s1.pop();
    }
    int getfront()
    {
        if (isempty())
        {
        	return -1;
        }
        return s1.top();
    }
    // int getrear()
    // {
    // }
    bool isempty()
    {
        return s1.empty();
    }
};

int main(int argc, char const *argv[])
{
	Queue(q);
	q.enque(10);
	q.enque(20);
	q.enque(30);
	q.enque(40);
	q.deque();
	q.deque();
	cout<<q.getfront()<<" ";
	return 0;
}