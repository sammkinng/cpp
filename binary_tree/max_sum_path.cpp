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

// int max_sum_path(node*root){
//     if(!root)
//     return 0;
//     return max(max_sum_path(root->left),max_sum_path(root->right))+root->data;
// }


int max_sum_util(node*root,int &ans){
    if(!root)
    return 0;
    int l=max_sum_util(root->left,ans);
    int r=max_sum_util(root->right,ans);
    int nm=max(max(root->data,root->data+l+r),max(root->data+l,root->data+r));
    ans=max(nm,ans);
    return max(root->data+l,root->data+r);
}

void max_sum_path(node*root){
    if(!root){
        cout<<"ROOT IS NULL";
    return;
    }
    int ans=INT_MIN;
    cout<<max_sum_util(root,ans)<<endl;
    cout<<ans;
}


int main()
{

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    node *root = new node(1);
    root->left = new node(-2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(-5);
    root->left->right->left = new node(6);
    root->left->right->left->right = new node(-7);
    root->left->right->left->right->left = new node(8);
    root->left->right->left->right->right = new node(9);
    root->right->left = new node(-10);
    root->right->left->left = new node(9);
    root->right->left->right = new node(12);
    
    max_sum_path(root);
    
    return 0;
}