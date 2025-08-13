#include<bits/stdc++.h>
using namespace std;

void min_subarr(int arr[],int n,int x){
    int start=0,end=0,ans=n+1,sum=0;
    while(end<n){
        while(sum<=x && end<n)
        sum+=arr[end++];
        while(sum>x &&start <end){
            if(end-start<ans)
            ans=end-start;
            sum-=arr[start++];
        }
    }
    if(ans<n+1)
    cout<<ans;
    else cout<<"not possible";
}


int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[]={1,4,45,6,10,19};

    min_subarr(arr,6,51);

    return 0;
}