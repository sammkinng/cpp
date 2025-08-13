#include <bits/stdc++.h>
using namespace std;

void permuations(string s,string ans){
    if(s.length()==0){
        cout<<ans<<endl;
        return ;
    }
    for(int i=0;i<s.length();i++){
        string ros=s.substr(0,i)+s.substr(i+1,s.length());
        permuations(ros,ans+s[i]);
    }
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
string s="ABX";
permuations(s,"");


return 0;}