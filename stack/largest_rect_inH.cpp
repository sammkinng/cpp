#include<bits/stdc++.h>
using namespace std;

int largest_ract_in_Histogram(int *arr,int n){
    stack<int>st;
    int ans=0;
    
    for(int i=0;i<=n;i++){
        while(!st.empty()&&(i==n or arr[st.top()]>=arr[i])){
            int height=arr[st.top()];
            st.pop();
            int j=i;
            if(!st.empty()){
                j=i-st.size()-1;
            }
            ans=max(height*j,ans);
        }
        st.push(i);
    }
    
    return ans;
}



int main(){

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    
    int arr[6]={2,1,5,6,2,3};
    cout<<largest_ract_in_Histogram(arr,6);
    

    

    return 0;
}
