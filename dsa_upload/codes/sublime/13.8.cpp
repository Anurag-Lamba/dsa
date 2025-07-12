#include<bits/stdc++.h>
using namespace std;

void reversek(queue<int>q,int k)
{
	stack<int>s;
	queue<int>q1;
	int count=0;
	while(count<k)
	{
        s.push(q.front());
        q.pop();
        count++;
	}
	while(!q.empty())
	{
        q1.push(q.front());
        q.pop();
	}
	while(!s.empty())
	{
        q.push(s.top());
        s.pop();
	}
	while(!q1.empty())
	{
        q.push(q1.front());
        q1.pop();
	}
    while(!q.empty())
	{
        cout<<q.front()<<" ";
        q.pop();
	}
}

int main(int argc, char const *argv[])
{
	queue<int>q;
	q.push(5);
	q.push(10);
	q.push(15);
	q.push(20);
	q.push(25);
	q.push(30);
	q.push(35);
	q.push(40);
	int k;
	cin>>k;
	reversek(q,k);
	return 0;
}