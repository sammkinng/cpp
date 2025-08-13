#include<bits/stdc++.h>
using namespace std;

int precedence(char &ch){
    if(ch=='^'){
        return 3;
    }
    else if (ch=='*'||ch=='/')
    {
        return 2;
    }
    else if (ch=='+'||ch=='-')
    {
        return 1;
    }
    else
    return-1;
    
    
}

string i2p(string &s){
    stack<char>st;
    string ans="";
    
    
    for(int i=s.length()-1;i>=0;i--){
        if(s[i]>='0'&&s[i]<='9'){
            ans+=s[i];
        }
        else if(s[i]==')'){
            st.push(')');
        }
        else if (s[i]=='(')
        {
            while(!st.empty() &&st.top()!=')'){
                ans+=st.top();
                st.pop();
            }
            if(!st.empty())
            st.pop();
        }
        
            else{
                while(!st.empty() && (precedence(st.top())>=precedence(s[i]))){
                    ans+=st.top();
                    st.pop();
                }
                st.push(s[i]);
            }
        
        
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}


int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    string s="5*(4+2)/3-7";
cout<<i2p(s);
    return 0;
}