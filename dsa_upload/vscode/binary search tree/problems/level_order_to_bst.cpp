#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int k)
    {
        data = k;
        left = NULL;
        right = NULL;
    }
};

Node *insert(Node *root, int x)
{
    // Your code here
    Node *curr = root;
    Node *parent = NULL;
    Node *temp = new Node(x);
    while (curr != NULL)
    {
        parent = curr;
        if (curr->data == x)
        {
            return root;
        }
        else if (curr->data < x)
        {
            curr = curr->right;
        }
        else
        {
            curr = curr->left;
        }
    }
    if (parent == NULL)
    {
        return temp;
    }
    else if (parent->data < x)
    {
        parent->right = temp;
    }
    else
    {
        parent->left = temp;
    }
    return root;
}

Node *constructBst(int arr[], int n)
{
    // Code here
    Node *root = new Node(arr[0]);
    for (int i = 1; i < n; i++)
    {
        insert(root, arr[i]);
    }
    return root;
}

Node *constructBst(int arr[], int n)  //my sol
{
    // Code here
    queue<pair<Node *, pair<int, int>>> q;
    Node *root = new Node(arr[0]);
    q.push({root, {INT_MIN, INT_MAX}});
    int index = 1;
    while (!q.empty() && index < n)
    {
        Node *x = q.front().first;
        int mini = q.front().second.first;
        int maxi = q.front().second.second;
        q.pop();
        if (arr[index] > mini && arr[index] < x->data)
        {
            x->left = new Node(arr[index]);
            q.push({x->left, {mini, x->data}});
            index++;
        }
        if (index == n)
        {
            break;
        }
        if (arr[index] < maxi && arr[index] > x->data)
        {
            x->right = new Node(arr[index]);
            q.push({x->right, {x->data, maxi}});
            index++;
        }
    }
    return root;
}

int main(int argc, char const *argv[])
{
    int arr[] = {2, 3, 4, 5, 1};
    Node *root = constructBst(arr, 5);

    return 0;
}