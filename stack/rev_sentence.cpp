#include<bits/stdc++.h>
using namespace std;

void rev_sent(string s){
    stack<string> st;
    int j=0,k=0;
    for(int i=0;i<s.length();i++){
        k++;
        if(s[i]==' ' || i==s.length()-1){
            st.push(s.substr(j,k));
            j=i+1;
            k=0;
        }
    }
    s.clear();
    
    while(!st.empty()){
        s+=st.top();
        st.pop();
    }
    cout<<s;

}


int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
string s="hello baby how do you do?";
    
rev_sent(s);
// cout<<s;

    return 0;
}