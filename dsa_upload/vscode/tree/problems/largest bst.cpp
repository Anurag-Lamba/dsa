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

pair<int, pair<int, int>> func(Node *root, int &res)
{
    if (root->left == NULL && root->right == NULL)
    {
        return {1, {root->data, root->data}};
    }
    else if (root->left != NULL && root->right == NULL)
    {
        pair<int, pair<int, int>> l = func(root->left, res);
        if (l.first == -1)
        {
            return {-1, {-1, -1}};
        }
        if (l.second.first < root->data && l.second.second < root->data)
        {
            res = max(res, l.first + 1);
            return {l.first + 1, {l.second.first, root->data}};
        }
        return {-1, {-1, -1}};
    }
    else if (root->left == NULL && root->right != NULL)
    {
        pair<int, pair<int, int>> r = func(root->right, res);
        if (r.first == -1)
        {
            return {-1, {-1, -1}};
        }
        if (r.second.first > root->data && r.second.second > root->data)
        {
            res = max(res, r.first + 1);
            return {r.first + 1, {root->data, r.second.second}};
        }
        return {-1, {-1, -1}};
    }
    else
    {
        pair<int, pair<int, int>> l = func(root->left, res);
        pair<int, pair<int, int>> r = func(root->right, res);
        if (l.first == -1 || r.first == -1)
        {
            return {-1, {-1, -1}};
        }
        if (l.second.first < root->data && l.second.second < root->data && r.second.first > root->data && r.second.second > root->data)
        {
            res = max(res, r.first + l.first + 1);
            return {r.first + l.first + 1, {l.second.first, r.second.second}};
        }
        return {-1, {-1, -1}};
    }
}

int largestBst(Node *root)
{
    // Your code here
    int res = 1;
    func(root, res);
    return res;
}

int main(int argc, char const *argv[])
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    cout << largestBst(root);

    return 0;
}
