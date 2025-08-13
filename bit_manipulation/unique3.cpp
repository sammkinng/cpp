#include <bits/stdc++.h>
using namespace std;
void unique(int arr[],int n){
    // int aux[32]={0};
    int res=0;
    for(int i=0;i<32;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            if(arr[j]&(1<<i))
            sum++;
        }
        // cout<<sum<<" "<<i<<endl;
        if(sum%3!=0){
            res|=(1<<i);
        }
        
    }
    cout<<res<<endl;


}
int main()
{
#ifndef ONLINE_JUD
    freopen("input1.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int arr[13]={1,2,2,3,5,4,1,5,1,3,3,2,5};
unique(arr,13);

return 0;}