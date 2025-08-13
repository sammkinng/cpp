#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;
    node(int d)
    {
        data = d;
        left = NULL;
        right = NULL;
    }
};

void lot(node *root)
{
    if (!root)
        return;
    queue<node *> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty())
    {
        node *tmp = q.front();
        q.pop();
        if (tmp)
        {
            cout << tmp->data << " ";
            if (tmp->left)
                q.push(tmp->left);
            if (tmp->right)
                q.push(tmp->right);
        }
        else if (!q.empty())
        {
            q.push(NULL);
            cout << endl;
        }
    }
    cout << endl;
}

void inorder(node *root)
{
    if (!root)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void insertnode(node *&root, int val)
{
    node *nod = new node(val);
    if (!root)
    {
        root = nod;
        return;
    }
    if (val < root->data)
    {
        insertnode(root->left, val);
    }
    else
        insertnode(root->right, val);
}

void calcPointers(node *root, node *&first, node *&prev, node *&last, node *&mid)
{
    if (!root)
        return;
    calcPointers(root->left, first, prev, last, mid);
    if (prev && prev->data > root->data)
    {
        if (first)
        {
            last = root;
        }
        else
        {
            first = prev;
            mid = root;
        }
    }
    prev = root;
    calcPointers(root->right, first, prev, last, mid);
}

int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    node *root = NULL;
    vector<int> a = {2, 6, 3, 7, 8, 1, 9, 0};
    for (auto i : a)
        insertnode(root, i);

    lot(root);
    inorder(root);
    cout << endl;
    root->left->left->data = 6;
    root->right->data = 0;
    lot(root);
    inorder(root);
    cout << endl;
    node *prev = NULL;
    node *mid = NULL;
    node *last = NULL;

    node *first = NULL;
    calcPointers(root, first, prev, last, mid);
    if (first && last)
    {
        int x = first->data;
        first->data = last->data;
        last->data = x;
    }
    else if(first && mid){
        int x = first->data;
        first->data = mid->data;
        mid->data = x;
    }
    lot(root);
    inorder(root);

    return 0;
}