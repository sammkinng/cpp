#include<bits/stdc++.h>
using namespace std;

bool sum_of_2(int* arr,int st,int end,int sum){
    int i=st,j=end;
    while(i<j){
        if(arr[i]+arr[j]>sum)
        j--;
        else if (arr[i]+arr[j]==sum)
        {
            return true;
        }
        else
        i++;
    }
    return false;
}

bool sum_of_3(int *arr,int n,int sum){
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        if(sum_of_2(arr,i+1,n-1,sum-arr[i]))
        return true;
    }
    return false;
}



int main(){

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    
    
    int arr[]={12,3,7,1,6,9};
    cout<<sum_of_3(arr,6,16);
    

    return 0;
}