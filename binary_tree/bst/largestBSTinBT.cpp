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

node *make_tree(vector<int> pre, vector<int> in, int start, int end)
{
    if (start > end)
        return NULL;
    static int idx = 0;
    int cur = pre[idx];
    node *nod = new node(cur);
    idx++;
    if (start == end)
        return nod;
    int pos;
    for (int i = start; i <= end; i++)
    {
        if (in[i] == cur)
        {
            pos = i;
            break;
        }
    }
    nod->left = make_tree(pre, in, start, pos - 1);
    nod->right = make_tree(pre, in, pos + 1, end);
    return nod;
}

int largestBST(node *root, node *min, node *max, int *h, bool *valid)
{
    if (!root)
    {
        *valid = true;
        *h = 0;
        return 0;
    }
    if (!root->left && !root->right)
    {
        *valid = true;
        *h = 1;
        return 1;
    }
    int lh = 0, rh = 0;
    bool lv = false, rv = false;
    int l = largestBST(root->left, min, root, &lh, &lv);
    int r = largestBST(root->right, root, max, &rh, &rv);
    if ((min && min->data >= root->data) || (max && max->data <= root->data))
    {
        *h = (lh > rh ? lh : rh);
        return *h;
    }

    if (lv && rv)
    {
        *valid = true;
        *h = 1 + (lh > rh ? lh : rh);
        return *h;
    }
    *h = (lh > rh ? lh : rh);
    return *h;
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

int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int> in = {10, 2, 11, 1, 3, 4, 5, 7, 8, 9};
    vector<int> pre = {1, 2, 10, 11, 7, 4, 3, 5, 8, 9};

    node *root = make_tree(pre, in, 0, in.size() - 1);
    inorder(root);
    cout << endl;
    lot(root);

    int h = 0;
    bool val = false;
    cout << largestBST(root, NULL, NULL, &h, &val)<<endl;
    
    node*r=NULL;
    for(auto i:pre)
    insertnode(r,i);
    inorder(r);
    cout << endl;
    lot(r);
    h = 0;
    val = false;
    cout << largestBST(r, NULL, NULL, &h, &val);

    return 0;
}