#include<bits/stdc++.h>
using namespace std;

//time comp: n for unordered and log(n!) for ordered (better than n^2 and nlogn)

unordered_map<int,vector<int>> mivi;

class node{
    public:
    int data;
    node*left;
    node*right;
    node(int d=0){
        data=d;
        left=NULL;
        right=NULL;
    }
};

node*tree(int arr[],int n,int i){
    node*root=NULL;
    if(i<n){
        root=new node(arr[i]);
        root->left=tree(arr,n,2*i+1);
        root->right=tree(arr,n,2*i+2);
    }
    return root;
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
            cout<<endl;
        }
    }
    cout<<endl;
}

void preorder(node*root){
    if(!root)
    return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void vertical_order(node*root,int dis=0){
    if(!root) return;
    mivi[dis].push_back(root->data);
    vertical_order(root->left,dis-1);
    vertical_order(root->right,dis+1);
}

int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    
    int arr[]={1,2,3,4,5,6,7};
    node *root=tree(arr,7,0);
    vertical_order(root);
    for(auto i:mivi){
    cout<<i.first<<":";
    for(auto j:i.second)
    cout<<j<<" ";
    cout<<endl;
    }
    lot(root);
    preorder(root);

    return 0;
}