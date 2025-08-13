#include<bits/stdc++.h>
using namespace std;

int rwh(int *arr,int n){
    stack<int>st;
    int ans=0;
    for(int i=0;i<n;i++){
        while(!st.empty()&&arr[st.top()]<arr[i]){
            int cur=st.top();
            st.pop();
            if(st.empty())
            break;
            
            int diff=i-st.top()-1;
            ans+=(min(arr[i],arr[st.top()])-arr[cur])*diff;
        }
        st.push(i);
    }
    
    return ans;
}



int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    int arr[12]={0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<rwh(arr,12);
    

    

    return 0;
}