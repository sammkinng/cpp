#include<bits/stdc++.h>
using namespace std;
void print_array(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main()
{
#ifndef ONLINE_JUD
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int pd=arr[1]-arr[0];
int ans=2;
int curr=2;
int i=2;
while(i<n){
    if(arr[i]-arr[i-1]==pd){
        curr+=1;
    }
    else{
        pd=arr[i]-arr[i-1];
        curr=2;
    }
    ans=max(curr,ans);
    i++;
}
    cout<<ans<<" max"<<endl;
    
    return 0;
}
