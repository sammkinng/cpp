#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>

void heapify(vi &v,int n,int i){
    int idx=i,l=2*i+1,r=2*i+2;
    if(v[l]>v[idx] &&l<n )
    idx=l;
    if(v[r]>v[idx]&&r<n)
    idx=r;
    if(i!=idx){
    swap(v[i],v[idx]);
    heapify(v,n,idx);
    }
}


void heap_sort(vi&v){
    int n=v.size();
    for(int i=(n/2-1);i>=0;i--){
        heapify(v,n,i);
    }
    for(int i=n-1;i>0;i--){
        swap(v[0],v[i]);
        heapify(v,i,0);
    }
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

vi v={2,5,3,1,8,11,12};
heap_sort(v);
for(auto i:v)
cout<<i<<" ";

return 0;}