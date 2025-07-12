#include<bits/stdc++.h>
using namespace std;

void reverse(queue<int>q)
{
	stack<int>s;
	while(!q.empty())
	{
        s.push(q.front());
        q.pop();
	}
	while(!s.empty())
	{
        q.push(s.top());
        s.pop();
	}
    cout<<q.front()<<" "<<q.back();
}

int main(int argc, char const *argv[])
{
	queue<int>q;
	q.push(5);
	q.push(10);
	q.push(15);
	q.push(20);
	reverse(q);
	return 0;
}