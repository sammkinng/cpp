#include <bits/stdc++.h>
using namespace std;

bool isFeasible(int mid,vector<int>v,int n,int k){
    int pos=v[0];
    int cnt=1;
    for(int i=1;i<n;i++){
        if(v[i]-pos>=mid){
            pos=v[i];
            cnt++;
        }
        if(cnt==k)
        return true;
    }
    return false;
}



int largestMinDistance(vector <int>v,int k,int n){
    int l=1,res=-1;
    int r=v[n-1];
    while(l<r){
        int mid=(l+r)/2;
        if(isFeasible(mid,v,n,k)){
            l=mid+1;
            res=max(res,mid);
        }
        else{
            r=mid;
        }
    }
return res;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

vector<int>v={2,5,3,1,8,11,12};
sort(v.begin(),v.end());
cout<<largestMinDistance(v,3,v.size());

return 0;}