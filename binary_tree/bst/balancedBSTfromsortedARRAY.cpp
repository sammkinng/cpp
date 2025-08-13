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

node* makeBalancedBST(vector<int>v,int l,int r){
    if(l>r)
    return NULL;
    int mid=(l+r)/2;
    node*root=new node(v[mid]);
    root->left=makeBalancedBST(v,l,mid-1);
    root->right=makeBalancedBST(v,mid+1,r);
    return root;
}


int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int>v={1,2,3,4,5,6};

    node*root=makeBalancedBST(v,0,5);
    inorder(root);
    cout<<endl;
    lot(root);
    
    return 0;
}