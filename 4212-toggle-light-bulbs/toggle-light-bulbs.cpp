class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> freq(101,false);
        vector<int> res;
        for(int i:bulbs) freq[i]=!freq[i];
        for(int i=0;i<freq.size();i++) if(freq[i]) res.push_back(i);
        return res;
    }
};