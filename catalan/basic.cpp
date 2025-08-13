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



long catalan(int n,vector<long>&v){
    if(n<=1)
    return 1;
    if(v[n-1])
    return v[n-1];
    long res=0;
    for(int i=0;i<n;i++){
        res+=catalan(i,v)*catalan(n-i-1,v);
    }
    v[n-1]=res;
    return v[n-1];
}




int main()
{

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    vector<long>v(35,0);
    v[0]=1;
    
    cout<<"no of BST with 35 nodes is "<<catalan(35,v)<<endl;

    

    
    return 0;
}