//POP COSTLY

#include<bits/stdc++.h>
using namespace std;

struct STACK
{
	queue<int>q1,q2;
	int top()
	{
       if (q1.empty())
        {
        	return -1;
        }
       return q1.back();
	}
	void push(int x)
    {
        q1.push(x);
    }
    void pop()
    {
        while(q1.size()!=1)
        {
        	q2.push(q1.front());
            q1.pop();
        }
        q1.pop();
        while(q2.empty()==false)
        {
            q1.push(q2.front());
            q2.pop();
        }
        return ;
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