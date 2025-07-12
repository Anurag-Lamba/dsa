#include<bits/stdc++.h>
using namespace std;

struct Dequeue
{
    int front,size,cap;
    int *arr;
    Dequeue(int n)
    {
    	cap=n;
    	size =0;
    	arr=new int[cap];
    	front=0;
    }
    void pf(int x)
    {
        if(isfull())
        {
           return ;
        }
        int front=(front+cap-1)%cap;
        arr[front]=x;
        size++;
    }
    void pb(int x)
    {
        if(isfull())
        {
           return ;
        }
        int rear=(front+size-1)%cap;
        arr[rear]=x;
        size++;
    }
    void pp_b()
    {
        if(isempty())
        {
           return ;
        }
        size--;
    }
    void f()
    {
        if (isfull())
        {
            cout<<"-1 ";
        }
        cout<<arr[front]<<" ";
    }
};

int main(int argc, char const *argv[])
{
	Dequeue q(5);
	q.pf(5);
    q.pf(10);
    q.pb(6);
    q.f();
    q.pp_b();
	
	return 0;
}