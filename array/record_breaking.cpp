#include<bits/stdc++.h>
using namespace std;


int main(){
    #ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}

int max=arr[0];
int ans=0;
if(arr[0]>arr[1]){
    ans=1;
}
for(int i=1;i<n-1;i++){
    if(max<arr[i] && arr[i]>arr[i+1]){
        ans+=1;
        max=arr[i];
    }
}
if(arr[n-1]>max){
    ans+=1;
    max=arr[n-1];
}
cout<<ans<<endl;

    return 0;
}