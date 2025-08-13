#include<bits/stdc++.h>
using namespace std;

bool bal_paren(string &s){
    stack<char>st;
    for(char x:s){
        if(x=='[' || x=='{' || x=='('){
            st.push(x);
        }
        else if (x=='}')
        {
           if(st.top()=='{')
           st.pop();
           else
           return false;
        }
        else if (x==']')
        {
           if(st.top()=='[')
           st.pop();
           else
           return false;
        }
        else if (x==')')
        {
           if(st.top()=='(')
           st.pop();
           else
           return false;
        }
        
    }
    if(st.empty())
    return true;
    return false;
}

int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    string s="[{]}()(())";
    cout<<bal_paren(s);
    return 0;
}