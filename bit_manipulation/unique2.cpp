#include <bits/stdc++.h>
using namespace std;
void unique(int arr[],int n){
    int xorsum=0;
    for(int i=0;i<n;i++){
        xorsum^=arr[i];
    }
    int setbit=0,pos=-1,xorsum1=xorsum;
    while(setbit!=1){
        setbit=xorsum1&1;
        pos++;
        xorsum1>>=1;
    }
    // cout<<pos<<endl;
    int ans1=0;
    for(int i=0;i<n;i++){
        if(i&(1<<pos)){
            ans1^=arr[i];
        }
    }
    int ans2=ans1^xorsum;
    cout<<ans1<<" "<<ans2;
}
int main()
{
#ifndef ONLINE_JUD
    freopen("input1.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int arr[8]={1,2,2,3,4,4,1,5};
unique(arr,8);

return 0;}