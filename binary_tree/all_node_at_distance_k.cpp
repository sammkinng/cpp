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

void print_K_for_subtree(node *root, int k)
{
    if (!root ||k<0)
        return;
    if (!k)
        cout << root->data << " ";
    print_K_for_subtree(root->left, k - 1);
    print_K_for_subtree(root->right, k - 1);
}

int nodes_at_dist_k(node *root, node *target, int k)
{
    // returns distance from root of target
    if (!root || !target)
        return -1;
    if (root == target)
    {
        print_K_for_subtree(root, k);
        return 0;
    }
    int ld = nodes_at_dist_k(root->left, target, k);

    if (ld != -1)
    {
        if (k == ld + 1)
            cout << root->data << endl;
        else
        {
            print_K_for_subtree(root->right, k - ld - 2);
        }
        return ld + 1;
    }

    int rd = nodes_at_dist_k(root->right, target, k);
    if (rd != -1)
    {
        if (k == rd + 1)
            cout << root->data << endl;
        else
        {
            print_K_for_subtree(root->left, k - rd - 2);
        }
        return rd + 1;
    }
    return -1;
}

int main()
{

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    node *root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->left->right->left = new node(6);
    root->left->right->left->right = new node(7);
    root->left->right->left->right->left = new node(8);
    root->left->right->left->right->right = new node(9);
    root->right->left = new node(10);
    root->right->left->left = new node(11);
    root->right->left->right = new node(12);

    nodes_at_dist_k(root, root->left->left, 5);

    return 0;
}