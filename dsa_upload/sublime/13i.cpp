#include<bits/stdc++.h>
using namespace std;

void printfirst(int n)
{
    queue<string>q;
    q.push("5");
    q.push("6");
    int count=0;
    while(count<n)
    {
        string curr=q.front();
    	cout<<curr<<" ";
    	q.pop();
    	q.push(curr+"5");
    	q.push(curr+"6");
    	count++;
    }
    return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	printfirst(n);
	return 0;
}