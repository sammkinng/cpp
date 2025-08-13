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

void inorder(node *root)
{
    if (!root)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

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
}

node *search(node *root, int val)
{
    if (!root)
        return NULL;
    if (root->data == val)
        return root;
    if (root->data > val)
        return search(root->left, val);
    return search(root->right, val);
}


void deletenode(node *&root, int key)
{
    if (!root)
        return;
    if (root->data == key)
    {
        if (!root->left)
        {
            root = root->right;
            return;
        }
        if (!root->right)
        {
            root = root->left;
            return;
        }
        node *cur = root->right;
        while (cur && cur->left)
        {
            cur = cur->left;
        }
        root->data = cur->data;
        deletenode(root->right, cur->data);
        return;
    }
    if (root->data > key)
    {
        deletenode(root->left, key);
        return;
    }
    deletenode(root->right, key);
}

int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int> v = {6,1,7,0,4,2,5};
    node *root = NULL;
    for (auto i : v)
        insertnode(root, i);
    inorder(root);
    cout << endl;
    lot(root);
    cout << endl
         << "searching..." << (search(root, 9) ? "found" : "not found") << endl;
    deletenode(root, 1);
    inorder(root);
    cout << endl;
    lot(root);

    return 0;
}