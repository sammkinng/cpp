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

void preorder(node*root){
    if(!root)
    return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node*root){
    if(!root)
    return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

node* make_tree(vector<int>pre,vector<int>in,int start,int end){
    if(start>end)
    return NULL;
    static int idx=0;
    int cur=pre[idx];
    node*nod=new node(cur);
    idx++;
    if(start==end)
    return nod;
    int pos;
    for(int i=start;i<=end;i++){
        if(in[i]==cur)
        {
            pos=i;
            break;
        }
    }
    nod->left=make_tree(pre,in,start,pos-1);
    nod->right=make_tree(pre,in,pos+1,end);
    return nod;
}

int main()
{

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    vector<int>in={4,3,2,6,5,1};
    vector<int>pre={1,2,4,3,5,6};

    node*root=make_tree(pre,in,0,5);
    preorder(root);
    cout<<endl;
    inorder(root);

    
    return 0;
}