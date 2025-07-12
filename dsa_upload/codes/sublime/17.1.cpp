#include<bits/stdc++.h>
using namespace std;

class minheap
{
	int *arr;
	int size;
	int capacity;
	minheap(int c)
	{
		arr=new int[c];
        size =0;
        capacity=c;
	}
	int left(int i)
	{
		return (2*i+1);
	}
	int right(int i)
	{
		return (2*i+2);
	}
	int parent(int i)
	{
		return (i-1)/2;
	}
	void insert(int x)
	{
		if (size==capacity)
		{
			return ;
		}
		size++;
		arr[size-1]=x;
		for (int i = size-1; i!=0 && arr[parent(i)]>arr[i];)
		{
			swap(arr[i],arr[parent(i)]);
			i=parent(i);
		}
	}
    void minheapify(int i)
    {
    	int lt=left(i);
    	int rt=right(i);
    	int smallest=lt;
    	if ((lt<size) && (arr[lt]<arr[i]))
    	{
    		smallest=lt;
    	}
    	if ((rt<size) && (arr[rt]<arr[i]))
    	{
    		smallest=rt;
    	}
    	if (smallest!=i)
    	{
    		swap(arr[i],arr[smallest]);
    		minheapify(smallest);
    	}
    }
    void extractmin()
    {
    	if (size==0)
    	{
    		return INT_MAX;
    	}
    	if (size==1)
    	{
    		size--;
    		return arr[0];
    	}
    	swap(arr[0],arr[size-1])
    	size--;
    	minheapify(0);
    	return arr[size];
    }
    void decreasekey(int i,int x)
    {
    	arr[i]=x;
    	while((i!=0) && (arr[parent(i)]>arr[i]))
    	{
    		swap(arr[i],arr[parent(i)]);
    		i=parent(i);
    	}
    }
    void delete(int i)
    {
    	decreasekey(i,INT_MIN);
    	extractmin();
    }
    void buildheap()
    {
    	for (int i = (size-2)/2; i>=0; i--)
    	{
    		minheapify(i);
    	}
    }
};

int main(int argc, char const *argv[])
{
	
	return 0;
}