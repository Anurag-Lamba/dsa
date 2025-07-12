#include<bits/stdc++.h>
using namespace std;

struct Queue
{
    int front,size,cap;
    int *arr;
    Queue(int n)
    {
    	cap=n;
    	size =0;
    	arr=new int[cap];
    	front=0;
    }
    void enque(int x)
    {
        if(isfull())
        {
           return ;
        }
        int rear=getrear();
        rear=(rear+1)%cap;
        arr[rear]=x;
        size++;
    }
    void deque()
    {
        if(isempty())
        {
           return ;
        }
        front=(front+1)%cap;
        size--;
    }
    int getfront()
    {
        if (isempty())
        {
        	return -1;
        }
        return front;
    }
    int getrear()
    {
        if (isfull())
        {
        	return size-1;
        }
        return (front+size-1)%cap;
    }
    bool isempty()
    {
        return (size==0);
    }
    bool isfull()
    {
        return (size==cap);
    }
};

int main(int argc, char const *argv[])
{
	Queue q(5);
	q.enque(10);
	q.enque(20);
	q.enque(30);
	q.enque(40);
	q.deque();
	q.deque();
	cout<<q.getfront()<<" ";
	cout<<q.getrear()<<" ";
	return 0;
}