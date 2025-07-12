//ONE QUEUE

#include<bits/stdc++.h>
using namespace std;

struct STACK
{
	queue<int>q1;
	int top()
	{
       if (q1.empty())
        {
        	return -1;
        }
       return q1.front();
	}
	void push(int x)
    {
        int s=q1.size();
        q1.push(x);
        for (int i = 0; i < s; ++i)
        {
            q1.push(q1.front());
            q1.pop();
        }
    }
    void pop()
    {
        if (q1.empty())
        {
        	return ;
        }
        q1.pop();
    }
    int size()
    {
        return q1.size();
    }
};

int main(int argc, char const *argv[])
{
	STACK(s);
	s.push(5);
	s.push(10);
	s.push(15);
	s.push(20);
	cout<<s.size()<<endl;
	cout<<s.top()<<endl;
	s.pop();
	s.pop();
	s.pop();
	s.pop();
	cout<<s.top()<<endl;
	return 0;
}