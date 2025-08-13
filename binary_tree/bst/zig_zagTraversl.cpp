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

void zigzaglot(node *root)
{
    if (!root)
        return;
    bool l2r=true;
    stack<node *> st1,st2;
    st1.push(root);
    
    while (!st1.empty() )
    {
        node *tmp = st1.top();
        st1.pop();
        
        if (tmp)
        cout << tmp->data << " ";
        if(l2r){
            if (tmp->left)
                st2.push(tmp->left);
            if (tmp->right)
                st2.push(tmp->right);
        }
        else{
            if (tmp->right)
                st2.push(tmp->right);
            if (tmp->left)
                st2.push(tmp->left);
        }
        if(st1.empty()){
            l2r=!l2r;
            swap(st1,st2);
            cout<<endl;
        }
    }
}



int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int>v={1,2,3,4,5,6,7,8,9,10,11,12};

    node*root=makeBalancedBST(v,0,v.size()-1);
    inorder(root);
    cout<<endl;
    lot(root);
    cout<<endl;
    zigzaglot(root);
    
    return 0;
}