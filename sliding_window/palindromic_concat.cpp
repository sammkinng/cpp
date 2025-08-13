#include<bits/stdc++.h>
using namespace std;

//time comp: n*k



bool is_plaindrome(int n){
    int t=n,s=0;
    while(t>0){
        s=s*10+t%10;
        t/=10;
    }
    if(n==s) return true;
    return false;
}

int find_subarr(int arr[],int n,int k){
    int sum=0;
    for(int i=0;i<k;i++){
        sum=sum*10+arr[i];
    }
    if(is_plaindrome(sum))
    return 0;
    for(int i=k;i<n;i++){
        sum=(sum%(int)pow(10,k-1))*10+arr[i];
        if(is_plaindrome(sum))
        return i-k+1;
    }
    return -1;
}


int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[]={1,2,3,5,1,1,1};
    int j=find_subarr(arr,7,3);
    if(j!=-1)
    for(int i=j;i<j+3;i++)
    cout<<arr[i];
    else cout<<"no such palindrome";

    return 0;
}