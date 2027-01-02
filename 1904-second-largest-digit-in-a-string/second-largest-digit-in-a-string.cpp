class Solution {
public:
    int secondHighest(string s) {
        vector<bool> freq(10,false);
        for(char ch:s){
            if(isdigit(ch)) freq[ch-'0']=true;
        }
        bool check=false;
        int c=-1;
        for(int i=9;i>=0;i--){
            if(freq[i]){
                if(check && c!=i) return i;
                else{
                    check=true;
                    c=i;
                }
            }
        }
        return -1;
    }
};