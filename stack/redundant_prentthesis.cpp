#include<bits/stdc++.h>
using namespace std;

int rp(string &s){
    stack<int>st;
    int count=0;
    for(auto i:s){
        if(i=='('|| i=='+' || i=='-' || i=='*' || i=='/')
        st.push(i);
        if(i==')'){
            int j=0;
            while(!st.empty() && st.top()!='('){
                st.pop();
                j++;
            }
            if(j==0)
            count+=1;
            if(!st.empty())
            st.pop();
        }
    }
    return count;
}



int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    string s="(((((a+b)/0)*7)-8)+9)";
    cout<<rp(s);
    

    

    return 0;
}