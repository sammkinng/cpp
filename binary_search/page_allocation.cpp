#include <bits/stdc++.h>
using namespace std;

//time complexity nlogS where S is sum of all pages

bool isPosible(int arr[],int m ,int n,int mid){
    int sum=0,sreqd=1;
    for(int i=0;i<n;i++){
        if (arr[i]>mid) return false;
        if(sum+arr[i]>mid){
            if(++sreqd>m) return false;
            sum=arr[i];
        }
        else sum+=arr[i];
    }
    return true;
}

int page_allocation(int arr[],int m,int n){
    if(!m) return -1;
    if(m>=n) return arr[n-1];
    int start=0,end=0,ans=INT_MAX;
    end=accumulate(arr,arr+n,end);
    if(m==1) return end;
    while(start<=end){
        int mid=(start+end)/2;
        if(isPosible(arr,m,n,mid)){
        ans=min(ans,mid);
        end=mid-1;
        }
        else start=mid+1;
    }
    return ans;
}


int main()
{

    // freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    int arr[]={10,20,30,40};
    cout<<page_allocation(arr,2,4);



return 0;}