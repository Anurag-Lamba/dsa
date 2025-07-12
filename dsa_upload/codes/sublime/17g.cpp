#include<bits/stdc++.h>
using namespace std;

struct person
{
	int age;
	float ht;
	person(int a,float h)
	{
		age=a;
		ht=h;
	}
};

struct mycmp
{
	bool operator()(person const &p1,person const &p2)
	{
		p1.ht<p2.ht;
	}
};

int main(int argc, char const *argv[])
{
	priority_queue<int>pq;//crete max heap
	pq.push(10);
    pq.push(15);
    pq.push(5);
    cout<<pq.size()<<" ";
    cout<<pq.top()<<" ";
    while(pq.empty()==false)
    {
    	cout<<pq.top()<<" ";
    	pq.pop();
    }
    cout<<"\n";

    priority_queue<int,vector<int>,greater<int>>pq1;//crete min heap
	pq1.push(10);
    pq1.push(15);
    pq1.push(5);
    cout<<pq1.size()<<" ";
    cout<<pq1.top()<<" ";
    while(pq1.empty()==false)
    {
    	cout<<pq1.top()<<" ";
    	pq1.pop();
    }
    cout<<"\n";
    
    int arr[]={10,5,15};
    priority_queue<int>pq2(arr,arr+3);
    while(pq2.empty()==false)
    {
    	cout<<pq2.top()<<" ";
    	pq2.pop();
    }
    cout<<"\n";

    priority_queue<person,vector<person>,mycmp>pq3;
	return 0;
}