#include<bits/stdc++.h>
using namespace std;

int largest_ract_in_Histogram(int *arr,int n){
    stack<int>st;
    int ans=0;
    int j=1;
    for(int i=0;i<n;i++){
        while(!st.empty()&&st.top()>arr[i]){
            ans=max(st.top()*j,ans);
            st.pop();
            j++;
        }
        st.push(arr[i]);
    }
    while(!st.empty()){
ans=max(st.top()*j,ans);
            st.pop();
            j++;
    }
    return ans;
}



int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    int arr[6]={2,3,4,3,2,2};
    cout<<largest_ract_in_Histogram(arr,6);
    

    

    return 0;
}