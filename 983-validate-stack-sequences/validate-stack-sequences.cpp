class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int i=0;
        int j=0;
        stack<int> st;
        while(i<pushed.size() && j<popped.size()){
            st.push(pushed[i]);
                i++;
            while(j<popped.size() && !st.empty() && st.top()==popped[j]){
                j++;
                st.pop();
            }
        }
        while(j<popped.size() && st.top()==popped[j]){
            st.pop();
            j++;
        }
        return st.empty();
    }
};