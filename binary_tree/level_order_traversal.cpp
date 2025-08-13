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
    int sum=0;
    while (!q.empty())
    {
        node *tmp = q.front();
        q.pop();
        if (tmp)
        {
            cout << tmp->data << " ";
            sum+=tmp->data;
            if (tmp->left)
                q.push(tmp->left);
            if (tmp->right)
                q.push(tmp->right);
        }
        else if (!q.empty())
        {
            q.push(NULL);
            cout<<"sum="<<sum<<endl;
            sum=0;
        }
    }
    cout<<"sum="<<sum;
}

int height(node *root){
    if(!root)
    return 0;
    return max(height(root->left),height(root->right))+1;
}

int diameter(node*root,int *h){
    if(!root){
    *h=0;
    return 0;
    }
    int lh=0,rh=0;
    int ld=diameter(root->left,&lh);
    int rd=diameter(root->right,&rh);
    int cur=lh+rh+1;
    *h=max(lh,rh)+1;
    return max(cur,max(ld,rd));
}

int sumReplace(node*&root){
    if(!root)
    return 0;
    root->data+=sumReplace(root->left)+sumReplace(root->right);
    return root->data;
}


void preorder(node*root){
    if(!root)
    return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}


bool is_height_balanced(node *root,int *h){
    if(!root)
    return true;
    int lh=0,rh=0;
    if(!is_height_balanced(root->left,&lh))
    return false;
    if(!is_height_balanced(root->right,&rh))
    return false;
    *h=max(lh,rh)+1;
    return abs(lh-rh)<2;
}


void right_view(node *root)
{
    // vector<int>v;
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
            if(!q.front())
            cout<<tmp->data<<" ";
            if (tmp->left)
                q.push(tmp->left);
            if (tmp->right)
                q.push(tmp->right);
        }
        else if (!q.empty())
        {
            q.push(NULL);
        }
    }
    
    cout<<endl;
}


void left_view(node *root)
{
    if (!root)
        return;
    queue<node *> q;
    q.push(root);
    q.push(NULL);
    cout<<root->data<<" ";
    while (!q.empty())
    {
        node *tmp = q.front();
        q.pop();
        if (tmp)
        {
            if (tmp->left)
                q.push(tmp->left);
            if (tmp->right)
                q.push(tmp->right);
        }
        else if (!q.empty())
        {
            q.push(NULL);
            cout<<q.front()->data<<" ";
        }
    }
    
    cout<<endl;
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

    lot(root);
    int h=height(root);
    cout<<endl<<"height="<<h<<endl;
    int h2=0;
    cout<<"diameter="<<diameter(root,&h2)<<endl;

    cout<<sumReplace(root)<<endl;
    preorder(root); 
    // root->left=NULL;
    int h3=0;
    cout<<endl<<is_height_balanced(root,&h3)<<endl;
    right_view(root);
    left_view(root);


    return 0;
}