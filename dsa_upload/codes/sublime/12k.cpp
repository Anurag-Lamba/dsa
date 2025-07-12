#include<bits/stdc++.h>
using namespace std;

struct kstacks
{
	int *arr,*top,*next;
	int k,freetop,cap;
	kstacks(int k1,int n)
	{
		k=k1;
		cap=n;
		top=new int[k];
		next=new int[cap];
		arr=new int[cap];
		for (int i = 0; i < k; ++i)
		{
			top[i]=-1;
		}
		freetop=0;
		for (int i = 0; i < cap-1; ++i)
		{
			next[i]=i+1;
		}
		next[cap-1]=-1;
	}
	void push(int x,int sn)
	{
		int i=freetop;
        arr[i]=x;
        freetop=next[i];
        next[i]=top[sn];
        top[sn]=i;
	}
	int pop(int sn)
	{
		int i=top[sn];
		top[sn]=next[i];
		next[i]=freetop;
		freetop=i;
		return arr[i];
	}
};

int main(int argc, char const *argv[])
{
	kstacks s(3,4);
	s.push(100,0);
	s.push(200,0);
	s.push(300,0);
	s.push(400,1);
	cout<<s.pop(0)<<endl;
	return 0;
}