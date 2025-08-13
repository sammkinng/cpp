#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ans;

void permute(vector <int> &arr,int idx){
    if(idx==arr.size()){
        ans.push_back(arr);
    return;}

    for(int i=idx;i<arr.size();i++){
        if(i!=idx && arr[i]==arr[idx]){
            continue;
        }
        swap(arr[i],arr[idx]);
        permute(arr,idx+1);
        swap(arr[i],arr[idx]);
    }
    return ;
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int n;
cin>>n;
vector<int> arr(n);

for(auto &i:arr)
cin>>i;



// permute(arr,0);


sort(arr.begin(),arr.end());
do{
    ans.push_back(arr);
}while (next_permutation(arr.begin(),arr.end()));


for(auto i:ans){
for(auto j:i)
cout<<j<<" ";
cout<<endl;}



return 0;}