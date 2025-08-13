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

int max_s=1e6+1;
long idx[max_s];
for(int i=0;i<max_s;i++){
    idx[i]=1;
}
for(int i=0;i<n;i++){
    if(arr[i]>=0){
        idx[arr[i]]=0;
    }
}

for(int i=0;i<max_s;i++){
    if(idx[i]==1){
        cout<<i;
        return 0;
    }
}

return 0;}