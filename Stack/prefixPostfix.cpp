#include <bits/stdc++.h>
using namespace std;
int calculate(int val1, int val2, char op){
    // op is operator
    // operator : reserved keyword
    if(op == '^')return pow(val1,val2);
    else if(op == '*')return val1*val2;
    else if(op == '/')return val1/val2;
    else if(op == '+')return val1+val2;
    return val1-val2;
}
int evaluatePostfix(string &s){
    stack<int>st;
    for(int i=0;i<s.size();i++){
        char currentChar = s[i];
        // if incoming current character is digit:
        if(isdigit(currentChar))st.push(currentChar - '0');
        else{
            int v2 = st.top();
            st.pop();
            int v1 = st.top();
            st.pop();
            int ans = calculate(v1,v2,s[i]);
            st.push(ans);
        }
    }
    return st.top();
}
int evaluatePrefix(string &str){
    stack<int>st;
    for(int i=str.size()-1;i>=0;i--){
        char ch = str[i];
        if(isdigit(ch)){
            st.push(ch - '0'); // ch-> char : ascii value
        }
        else{
            int v1 = st.top();
            st.pop();
            int v2 = st.top();
            st.pop();
            st.push(calculate(v1,v2,str[i]));
        }
    }
    return st.top();
}
int main() 
{
    string s = "231*+9-";
    string str = "-9+*531";
    cout <<evaluatePostfix(s)<<'\n';
    cout<<evaluatePrefix(str)<<'\n';
}
