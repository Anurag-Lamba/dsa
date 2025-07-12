#include<bits/stdc++.h>
using namespace std;

struct Queue
{
    stack<int>s1,s2;
    void enque(int x)
    {
        s1.push(x);
        return ;
    }
    void deque()
    {
        if(isempty())
        {
           return ;
        }
        while(s1.size()!=1)
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.pop();
        while(s2.empty()==false)
        {
            s1.push(s2.top());
            s2.pop();
        }
        return ;
    }
    // int getfront()
    // {
    //     if (isempty())
    //     {
    //     	return -1;
    //     }
    //     return s1.top();
    // }
    int getrear()
    {
        return s1.top();
    }
    bool isempty()
    {
        return s1.empty();
    }
    int size()
    {
        return s1.size();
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
	cout<<q.getrear()<<" "<<q.size();
	return 0;
}