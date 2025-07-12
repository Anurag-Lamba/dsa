#include <bits/stdc++.h>
using namespace std;

void swap(int *x, int *y)
{
	int temp = *x;
	*x = *y;
	*y = temp;
}

class MinHeap
{
public:
    int *arr;
    int size;
    int capacity;

public:
    MinHeap(int c)
    {
        capacity = c;
        arr = new int[capacity];
        size = 0;
    }
    int left(int i)
    {
        return (2 * i + 1);
    }
    int right(int i)
    {
        return (2 * i + 2);
    }
    int parent(int i)
    {
        return (i - 1) / 2;
    }
    int getMin()
    {
        return arr[0];
    }
    void insert(int x) // O(h) or //O(logn)
    {
        if (capacity == size)
        {
            return;
        }
        arr[size++] = x;
        for (int i = size - 1; i != 0 && arr[parent(i)] > arr[i];)
        {
            swap(&arr[i], &arr[parent(i)]);
            i = parent(i);
        }
    }
    void minHeapify(int i) // O(h) or //O(logn)
    {
        int lt = left(i), rt = right(i);
        int smallest = i;
        if (lt < size && arr[lt] < arr[i])
        {
            smallest = lt;
        }
        if (rt < size && arr[rt] < arr[smallest])
        {
            smallest = rt;
        }
        if (smallest != i)
        {
            swap(&arr[i], &arr[smallest]);
            minHeapify(smallest);
        }
    }
    int extractMin() // O(h) or //O(logn)
    {
        if (size == 0)
        {
            return INT_MAX;
        }
        if (size == 1)
        {
            size--;
            return arr[0];
        }
        int root = arr[0];
        swap(&arr[0], &arr[size - 1]);
        size--;
        minHeapify(0);
        return root;
    }
    void decreaseKey(int i, int new_val)
    {
        arr[i] = new_val;
        while (i != 0 && arr[parent(i)] > arr[i])
        {
            swap(&arr[i], &arr[parent(i)]);
            i = parent(i);
        }
    }
    void deleteKey(int i)
    {
        decreaseKey(i, INT_MIN);
        extractMin();
    }
    void BuildHeap() //O(n)
    {
        for(int i=(size-2)/2; i>=0; i--) //we sart with bottom rightmost internal node
        {
            minHeapify(i);
        }
    }
};

int main(int argc, char const *argv[])
{
    MinHeap mp(10);
    for (int i = 0; i < 5; i++)
    {
        mp.insert(i);
    }
    for (int i = 0; i < 5; i++)
    {
        cout << mp.arr[i] << " " << endl;
    }
    return 0;
}
