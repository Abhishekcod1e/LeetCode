class Solution {
public:
    string reverseParentheses(string s) {
        stack<char> st;
        string res;
        for(int i=0;i<s.size();i++){
            if(s[i]!=')'){
                st.push(s[i]);
            }
            if(s[i]==')'){
                string tem;
                while(st.empty() || st.top()!='('){
                    char h=st.top();
                    tem.push_back(h);
                    st.pop();
                }
                if (!st.empty())st.pop();
                for(char k:tem){
                    st.push(k);
                }
            }
        }
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;

        
    }
};