#include<bits/stdc++.h>
using namespace std;

void max_subarr_sum(int arr[],int n,int x,int k){
    int ans=0,sum=0;
    for(int i=0;i<k;i++)
    sum+=arr[i];
    if(sum<x) ans=sum;
    for(int i=k;i<n;i++){
        sum+=arr[i]-arr[i-k];
        if(sum<x)
        ans=max(ans,sum);
    }
    cout<<ans;
}

int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[]={7,5,4,6,8,9};

    max_subarr_sum(arr,6,20,3);


    return 0;
}