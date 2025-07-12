#include<bits/stdc++.h>
using namespace std;

int main(int argc, char const *argv[])
{
	queue<int>q;
	q.push(5);
	q.push(10);
	q.push(15);
	q.push(20);
	cout<<q.size()<<endl;
	cout<<q.front()<<endl;
	cout<<q.back()<<endl;
	q.pop();
	q.pop();
	cout<<q.size()<<endl;
	cout<<q.front()<<endl;
	cout<<q.back()<<endl;
	cout<<q.empty()<<endl;
	return 0;
}