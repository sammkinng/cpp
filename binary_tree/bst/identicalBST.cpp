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

node* makeBalancedBST(vector<int>v,int l,int r){
    if(l>r)
    return NULL;
    int mid=(l+r)/2;
    node*root=new node(v[mid]);
    root->left=makeBalancedBST(v,l,mid-1);
    root->right=makeBalancedBST(v,mid+1,r);
    return root;
}

bool areIdentical(node*r1,node*r2){
    if(!r1 && !r2)
    return true;
    if(!r1 || !r2)
    return false;
    bool l=areIdentical(r1->left,r2->left);
    bool r=areIdentical(r1->right,r2->right);
    return l && r && r1->data==r2->data;
}

int main()
{

    freopen("../../string/input.txt", "r", stdin);
    freopen("../../string/output.txt", "w", stdout);

    vector<int>v={1,2,3,4,5,6,7,8,9,10,11,12};

    node*root=makeBalancedBST(v,0,v.size()-1);
    
   

    node*root2=makeBalancedBST(v,0,v.size()-1);
    v[11]=13;
    node*r=makeBalancedBST(v,0,v.size()-1);
    cout<<areIdentical(root,root2)<<" "<<areIdentical(root,r);
    
    return 0;
}