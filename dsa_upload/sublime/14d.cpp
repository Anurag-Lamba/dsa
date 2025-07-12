#include<bits/stdc++.h>
using namespace std;

struct Dequeue
{
    deque<int>dq;
    void insertmin(int x)
    {
        dq.push_front(x);
    }
    int extractmin()
    {
        dq.pop_front();
    }
    void insertmax(int x)
    {
        dq.push_back(x);
    }
    int extractmax()
    {
        dq.pop_back();
    }
    int getmin()
    {
        return dq.front();
    }
    int getmax()
    {
        return dq.back();
    }
};

int main(int argc, char const *argv[])
{
	Dequeue(q);
	q.insertmin(10);
    q.insertmax(15);
    q.insertmin(5);
    cout<<q.getmin()<<" ";
    cout<<q.getmax()<<" ";
	q.insertmin(10);
	return 0;
}