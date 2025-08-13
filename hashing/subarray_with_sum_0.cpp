#include<bits/stdc++.h>
using namespace std;

//time comp: n

int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    
    int arr[]={1,-1,1,-1};
    unordered_map<int,int> m;
    int sum=0,ans=0;
    for(auto i:arr)
    {
        sum+=i;
        m[sum]++;
    }
    for(auto i:m)
    {
        ans+=(i.second*(i.second-1))/2;
        if(i.first==0)
        ans+=i.second;
    }
    cout<<ans;
    return 0;
}