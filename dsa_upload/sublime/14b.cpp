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
    void insertfront(int x)
    {
        if(isfull())
        {
           return ;
        }
        int front=(front+cap-1)%cap;
        arr[front]=x;
        size++;
    }
    void deletefront()
    {
        if(isempty())
        {
           return ;
        }
        front=(front+1)%cap;
        size--;
    }
    void insertrear(int x)
    {
        if(isfull())
        {
           return ;
        }
        int rear=(front+size-1)%cap;
        arr[rear]=x;
        size++;
    }
    void deleterear()
    {
        if(isempty())
        {
           return ;
        }
        size--;
    }
    int getfront()
    {
        if (isfull())
        {
            return -1;
        }
        return front;
    }
    int getrear()
    {
        if (isfull())
        {
        	return -1;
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
	Dequeue q(4);
	q.insertfront(10);
    q.insertrear(20);
    q.insertrear(30);
    q.deletefront();
    q.deleterear();
	cout<<q.getfront()<<" ";
	cout<<q.getrear()<<" ";
	return 0;
}