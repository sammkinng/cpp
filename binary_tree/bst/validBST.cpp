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

node*makeBST(vector<int>v,int*idx,int min,int max,int n){
    if(*idx>=n)
    return NULL;
    if(v[*idx]>min && v[*idx]<max){
        node*root=new node(v[*idx]);
        *idx=*idx+1;
        if(*idx<n)
        root->left=makeBST(v,idx,min,v[*idx-1],n);
        if(*idx<n)
        root->right=makeBST(v,idx,v[*idx-1],max,n);
        return root;
    }
    return NULL;
}

bool is_validBST(node*root,node*min=NULL,node*max=NULL){
    if(!root)
    return true;
    if(min && root->data<=min->data)
    return false;
    if(max && root->data>=max->data)
    return false;
    return is_validBST(root->left,min,root) && is_validBST(root->right,root,max);
}

int isBSTUtil(node* node, int min=INT_MIN, int max=INT_MAX)
{
    /* an empty tree is BST */
    if (node == NULL)
        return 1;
 
    /* false if this node violates
    the min/max constraint */
    if (node->data < min || node->data > max)
        return 0;
 
    /* otherwise check the subtrees recursively,
    tightening the min or max constraint */
    return isBSTUtil(node->left, min, node->data - 1)
       
           && // Allow only distinct values
           isBSTUtil(node->right, node->data + 1,
                     max); // Allow only distinct values
}


int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int>v={7,5,4,6,8,9};
    int idx=0;
    // node*root=makeBST(v,&idx,INT_MIN,INT_MAX,v.size()); 
    // inorder(root);
    // cout<<endl;
    // lot(root);

    node* root = new node(4);
    root->left = new node(2);
    root->right = new node(5);
    root->left->left = new node(1);
    root->left->right = new node(3);
    // cout<<endl<<(is_validBST(root)?"valid":"not valid")<<endl;
    // node*r=new node(1);
    // r->left=new node(2);
    // r->right=new node(3);
    // inorder(r);
    // cout<<endl;
    // lot(r);
    cout<<endl<<(is_validBST(root)?"valid":"not valid")<<endl;
    cout<<endl<<isBSTUtil(root);
    return 0;
}