class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size());
        vector<int> pre(nums.size(),1);
        vector<int> suf(nums.size(),1);
        for(int i=0;i<nums.size()-1;i++){
            pre[i+1]=nums[i]*pre[i];
        }
        for(int i=nums.size()-1;i>0;i--){
            suf[i-1]=nums[i]*suf[i];
        }
        for(int i=0;i<nums.size();i++){
            res[i]=pre[i]*suf[i];
        }
        return res;
    }
};
