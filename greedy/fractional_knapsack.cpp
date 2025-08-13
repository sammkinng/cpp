#include<bits/stdc++.h>
using namespace std;

//time comp: 

int main(){

    freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    
    int n;cin>>n;
    vector<pair<int,int>>a(n);
    for(int i=0;i<n;i++)
    cin>>a[i].first>>a[i].second;

    sort(a.begin(),a.end(),[&](pair<int,int>p1,pair<int,int>p2){
        return ((double)(p1.first/p1.second)>(double)(p2.first/p2.second));
    });
    int w,ans=0;cin>>w;
    for(auto i:a){
        if(w>i.second){
            w-=i.second;
            ans+=i.first;
        }
        else{
            ans+=((double)(i.first/i.second))*w;
            break;
        }
    }

    cout<<ans;


    return 0;
}