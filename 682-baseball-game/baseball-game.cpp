class Solution {
public:
    int calPoints(vector<string>& op) {
        stack<int> st;
        for(string ch:op){
            if(ch=="C"){
                if(!st.empty()) st.pop();
            }
            else if(ch=="+"){
                int x=0;
                int y=0;
                    x=st.top();
                    st.pop();
                    y=st.top();
                    st.pop();
                st.push(y);
                st.push(x);
                st.push(x+y);
            }
            else if(ch=="D"){
                st.push(st.top()*2);
            }
            else st.push(stoi(ch));
        }
        int res=0;
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        return res;
    }
};