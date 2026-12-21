//Goal: Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.

#include <bits/stdc++.h>
using namespace std;    

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(auto it = s.begin(); it != s.end(); it++){
            if(*it == '(' || *it == '{' || *it == '['){
                st.push(*it);
            }
            else{
                if(st.empty()) return false;
                if(st.top() == '(' && *it != ')'){
                    return false;
                }
                 if(st.top() == '{' && *it != '}'){
                    return false;
                } 
                if(st.top() == '[' && *it != ']'){
                    return false;
                }
                st.pop();
            }
        }
        return st.empty();
    }
};

int main(){
    Solution sol;
    string s = "()[]{}";
    cout << sol.isValid(s) << endl; // Output: 1 (true)
    return 0;
}
