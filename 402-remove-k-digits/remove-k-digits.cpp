class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.size()==k) return "0";
        stack<char> st;
        for(char ch:num){
            if(st.empty()) st.push(ch);
            else{
                if(st.top()<ch){
                  st.push(ch);
                }
                else if(st.top()>ch){
                    if(k==0) st.push(ch);
                    else{
                        while(!st.empty() && st.top()>ch && k){
                            k--;
                            st.pop();
                        }
                        st.push(ch);
                        }
                }
                else st.push(ch);
            }
        }
        while(!st.empty() && k>0){
            st.pop();
            k--;}
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        for(int i=res.size()-1;i>=0;i--){
            if(res[i]=='0') res.pop_back();
            else break;
        }
        if(res.empty()) return "0";
        reverse(res.begin(),res.end());
        return res;
    }
};