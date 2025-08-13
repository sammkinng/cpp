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
            cout<<endl;
        }
    }
}


void flatten(node*root){
    if(!root)
    return ;
    node*tt=root->right;
    flatten(root->left);
    root->right=root->left;
    root->left=NULL;
    node*t=root->right;
    if(t){
    while(t->right){
        t=t->right;
    }
    flatten(tt);
    t->right=tt;
    }
    else{
        flatten(tt);
        root->right=tt;
    }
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
    // root->right->right->right=new node(8);
    // root->right=NULL;
    
    lot(root);
    flatten(root);
    cout<<endl;
    lot(root);
    
    return 0;
}