#include<bits/stdc++.h>
using namespace std;

vector<int> ss(vector<int> &v){
    vector<int> ans;
    stack <pair<int,int>>st;
    for(auto i:v)
    {   int days=1;
        while(!st.empty() &&st.top().first<i){
            days+=st.top().second;
            st.pop();
        }
        st.push({i,days});
        ans.push_back(days);
    }
    return ans;
}



int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    int n;
    cin>>n;
    vector<int>v(n);
    for(auto &i:v)
    cin>>i;
    vector<int> ans=ss(v);
    for(auto i:ans)
    cout<<i<<" ";
    

    

    return 0;
}