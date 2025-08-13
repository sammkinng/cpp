#include<bits/stdc++.h>
using namespace std;


int main(){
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

int maxSum=INT_MIN;
int curr=0,sum=0;
for(int i=0;i<n;i++){
    curr-=arr[i];
    sum+=arr[i];
    if(curr<0){
        curr=0;
    }
    maxSum=max(maxSum,curr);
}
cout<<maxSum+sum;


return 0;}