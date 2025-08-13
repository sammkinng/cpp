#include<bits/stdc++.h>
using namespace std;



int main(){

    freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    

    int n,k;
    cin>>n>>k;
    vector<int>arr(n),ans;
    for(auto &i:arr)
    cin>>i;

    deque <int>q;
    
    for(int i=0;i<k;i++){
        while(!q.empty() && arr[q.back()]<arr[i]){
            q.pop_back();
        }
        q.push_back(i);
    }
    ans.push_back(arr[q.front()]);

    for(int i=k;i<n;i++){
        if(q.front()==i-k)
        q.pop_front();
        while(!q.empty() && arr[q.back()]<arr[i]){
            q.pop_back();
        }
        q.push_back(i);
        ans.push_back(arr[q.front()]);
    }

    for(auto i:ans)
    cout<<i<<" ";



    return 0;
}