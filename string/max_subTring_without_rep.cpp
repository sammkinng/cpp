#include <bits/stdc++.h>
using namespace std;

int main()
{

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    string s="abcdabcedbb";

    vector<int>arr(26,-1);
    int start=-1,ans=1;
    
    for(int i=0;i<s.length();i++){
        if(arr[s[i]-'a']>start){

            start=arr[s[i]-'a'];
        }
        // cout<<start<<endl;
        arr[s[i]-'a']=i;
        ans=max(ans,i-start);
    }

    cout<<ans;

    return 0;
}