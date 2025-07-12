#include<bits/stdc++.h>
using namespace std;

void func(char a[],int n)
{
    queue<char>q;
	for (int i = 0; i < n;)
	{
		if (a[i]=='i')
		{
			q.push(a[i+1]);
			i=i+2;
		}
		else if (a[i]=='r')
		{
		    q.pop(); 
		    i++;
		}
		else if (a[i]=='h')
		{
			cout<<q.front()<<endl;
			i++;
		}
		else
		{
			bool flag=0;
			queue<char>q1;
			while(!q.empty())
            {
               if (q.front()==a[i+1])
               {
               	   flag=1;
               }
               q1.push(q.front());
               q.pop();
            }
            while(q1.empty()==false)
            {
                q.push(q1.front());
                q1.pop();
            }
            if (flag)
            {
            	cout<<"YES ";
            }
            else
            {
            	cout<<"NO ";
            }
            i=i+2;
		}
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	char queries[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>queries[i];
	}
	func(queries,n);
	return 0;
}