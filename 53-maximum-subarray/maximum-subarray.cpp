class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res=nums[0];
        int hold=0;
        for(int i=0;i<nums.size();i++){
            hold+=nums[i];
            res=max(hold,res);
            if(hold<0) hold=0;
        }
        return res;
    }
};