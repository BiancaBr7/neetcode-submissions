class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        int n = nums.size();
        res.reserve(n);
        int pre = 1;
        int suf = 1;
        res.push_back(1);
        for (int i = 0; i<n-1; i++){
            pre*=nums[i];
            res.push_back(pre);
        }
        for (int i = n-1; i>0; i--){
            suf *= nums[i];
            res[i-1] *= suf;
        }
        return res;
    }
};
