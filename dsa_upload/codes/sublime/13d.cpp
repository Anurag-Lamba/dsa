#include<bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
    node(int x)
    {
        data=x;
        next=NULL;
    }
};

struct Queue
{
    int size;
    node *front,*rear;
    Queue(int n)
    {
    	front=NULL;
        rear=NULL;
        size=0;
    }
    void enque(int x)
    {
        node *temp=new node(x);
        size++;
        if (front==NULL)
        {
            front=rear=temp;
            return ;
        }
        rear->next=temp;
        rear=temp;
    }
    void deque()
    {
        if(front==NULL)
        {
           return ;
        }
        size--;
        node *temp=front;
        front=front->next;
        if (front==NULL)
        {
            rear=NULL;
        }
        delete(temp);
    }
    int getfront()
    {
        if (front==NULL)
        {
        	return -1;
        }
        return front->data;
    }
    int getrear()
    {
        if (rear==NULL)
        {
        	return -1;
        }
        return rear->data;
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