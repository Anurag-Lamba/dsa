#include<iostream>
#include<stack>
using namespace std;

int main(int argc, char const *argv[])
{
	stack<int>s;
	s.push(10);
	s.push(20);
	s.push(30);
	while(s.empty()==false)
	{
		cout<<s.top()<<endl;
	    s.pop();
	}
	s.push(40);
	s.push(50);
	s.push(60);
	cout<<s.size()<<endl;
	cout<<s.top()<<endl;
	s.pop();
	cout<<s.top()<<endl;
	return 0;
}