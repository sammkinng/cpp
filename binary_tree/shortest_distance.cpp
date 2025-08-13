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

node *LCA(node *root, int n1, int n2)
{
    if (!root)
        return NULL;
    if(root->data==n1 || root->data==n2)
    return root;

    node *left = LCA(root->left, n1, n2);
    node *right = LCA(root->right, n1, n2);
    if (left && right)
        return root;
    if (!left && !right)
        return NULL;
    if (left)
        return left;
    return right;
}

int distance(node*root,int k,int d){
    if(!root)
    return -1;
    if(root->data==k)
    return d;
    int l=distance(root->left,k,d+1);
    if(l!=-1)
    return l;
    return distance(root->right,k,d+1);
}


int shortest_distance(node *root, int n1, int n2)
{
    if (!root)
        return -1;
    node *l = LCA(root, n1, n2);
    return distance(l,n1,0)+distance(l,n2,0);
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
    root->right->left = new node(6);
    root->right->right = new node(7);
    root->right->right->right=new node(8);
    cout << shortest_distance(root, 4, 8);
    
    return 0;
}