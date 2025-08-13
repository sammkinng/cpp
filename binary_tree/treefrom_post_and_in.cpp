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

void postorder(node*root){
    if(!root)
    return;
    postorder(root->left);
    postorder(root->right);
     cout<<root->data<<" ";
}

void inorder(node*root){
    if(!root)
    return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

node* make_tree(vector<int>post,vector<int>in,int start,int end){
    if(start>end)
    return NULL;
    static int idx=end;
    int cur=post[idx];
    node*nod=new node(cur);
    idx--;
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
    nod->right=make_tree(post,in,pos+1,end);
    nod->left=make_tree(post,in,start,pos-1);
    
    return nod;
}

int main()
{

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    vector<int>in={9,3,15,20,7};
    vector<int>post={9,15,7,20,3};

    node*root=make_tree(post,in,0,4);
    postorder(root);
    cout<<endl;
    inorder(root);

    
    return 0;
}