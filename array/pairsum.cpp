#include<bits/stdc++.h>
using namespace std;


int main(){
    #ifndef ONLINE_JUD
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
int n,summ,k;
cin>>n>>k;
// cin>>summ;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}

int low=0,high=n-1,sum=0;
while(low<high){
    sum=arr[low]+arr[high];
    if(sum<k){
        low++;
    }
    else if (sum>k)
    {
        /* code */
        high--;
    }
    else{
        cout<<arr[low]<<" "<<arr[high]<<endl;
        return 0;
    }
}
cout<<"not found";
return 0;}