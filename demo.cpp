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
