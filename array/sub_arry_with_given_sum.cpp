#include<bits/stdc++.h>
using namespace std;


int main(){
    #ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
int n,summ;
cin>>n;
cin>>summ;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}

int i=0,j=0,sum=0;
    while(j<n && sum+arr[j]<=summ){
        sum+=arr[j];
        j++;
    }
    if(sum==summ){
        cout<<i<<" "<<j-1<<endl;
        return 0;
    }
    while(j<n){
        sum+=arr[j];
        while(sum>summ){
            sum-=arr[i];
            i++;
        }
        if(sum==summ){
        cout<<i<<" "<<j<<endl;
        return 0;
    }
        j++;
    }



return 0;}