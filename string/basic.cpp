#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUD
    // freopen("input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
#endif

string str(6,'p');
string str1;
getline(cin,str1);
str.append(str1);
cout<<str+" jalebi baby"<<endl;
// str.clear();
string str2="zce",str3="zce";
cout<<str2.compare(str3)<<endl;
str.erase(3,7);
cout<<str<<endl;
cout<<str.find("dying")<<endl;
str.insert(1,"kachori");
cout<<str<<str.length()<<" "<<str.size()<<" "+str.substr(6,4)<<endl;
string num="456";
cout<<stoi(num)+2<<" "+to_string(987)+"4"<<endl;
sort(str.begin(),str.end());
cout<<str<<endl;
transform(str.begin(),str.end(),str.begin(),::toupper);
cout<<str<<endl;
string num1="1243107";
sort(num1.begin(),num1.end(),greater<int>());
// reverse(num1.begin(),num1.end());
cout<<num1<<endl;
return 0;
}