class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int count=0;
        for(char ch:s){
            freq[ch-'a']++;
            if(freq[ch-'a']==1) count++;
        }
        int res=0;
        if(count==k) return 0;
        sort(freq.begin(),freq.end());
            for(int i = 0; i < 26 && count > k; i++) {
            if(freq[i] == 0) continue;

            res += freq[i];
            count--;
        }

        return res;
    }
};