#include <bits/stdc++.h>
using namespace std;
void subsets(int arr[],int n){
    for(int i=0;i<(1<<n);i++){
        cout<<"{";
        for(int j=0;j<n;j++){
            if(i&(1<<j))
            cout<<arr[j]<<",";
        }
        cout<<"}"<<endl;
    }
}
int main()
{
#ifndef ONLINE_JUD
    freopen("input1.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int arr[3]={1,23,2};
subsets(arr,3);

return 0;}