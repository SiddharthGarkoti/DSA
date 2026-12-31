class Solution {
public:
    int findCenter(vector<vector<int>>& edge) {
        unordered_map<int,int> mpp;

        for(int i = 0; i < edge.size(); i++) {
            for(int j = 0; j < edge[0].size(); j++) {
                mpp[edge[i][j]]++;
            }
        }

        int res = 0;
        int temp = 0;

        for(int i = 0; i < edge.size(); i++) {
            for(int j = 0; j < edge[0].size(); j++) {
                if(mpp[edge[i][j]] > temp) {
                    res = edge[i][j];
                    temp = mpp[edge[i][j]];
                }
            }
        }

        return res;
    }
};