#include<bits/stdc++.h>
using namespace std;

//time comp:nlogk where n is total elements and  k is no of sorted array
//space:n+2k
#define vi vector<int>
#define pii pair<int,int>
priority_queue<pii,vector<pii>,greater<pii>>pq;
vi idx(3,0);
vi ans;

void merge(vector<vi>arr,int k){
    for(int i=0;i<k;i++)
        pq.push(make_pair(arr[i][0],i));
    while(pq.size()!=0){
        pii top=pq.top();
        pq.pop();
        int i=top.second;
        ans.push_back(top.first);
        if(++idx[i]<arr[i].size())
        pq.push(make_pair(arr[i][idx[i]],i));
    }
}


int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    vector<vi> arr={{1,4,6,8},{2,5},{3,7,10}};

    merge(arr,3);
    for(auto i:ans)
    cout<<i<<" ";

    return 0;
}