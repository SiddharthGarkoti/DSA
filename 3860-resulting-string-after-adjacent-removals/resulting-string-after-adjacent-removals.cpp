class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char ch:s){
            if(!st.empty() && ((abs(st.top()-ch)==1) || abs(st.top()-ch)==25)) st.pop();
            else st.push(ch);
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};