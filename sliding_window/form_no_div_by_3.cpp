#include<bits/stdc++.h>
using namespace std;



int div_by_3(int arr[],int n,int k){
    int sum=0;
    sum=accumulate(arr,arr+k,sum);
    if(!sum%3) return k;
    for(int i=k;i<n;i++){
        sum+=arr[i]-arr[i-k];
        if(sum%3==0) return i;
    }
    return -1;
}

int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[]={84,23,45,12,56,82};
    int j=div_by_3(arr,6,3);
    if(j!=-1)
    for(int i=j-3+1;i<j+1;i++)
    cout<<arr[i];
    else cout<<"no such number";
    
    return 0;
}