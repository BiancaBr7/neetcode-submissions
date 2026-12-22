class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> p;
        for (int i = 0; i<nums.size(); i++){
            int d = target - nums[i];
            if (p.find(d)!=p.end()){
                return {p[d], i};
            }
            p.insert({nums[i], i});
        }
        return {};
    }
};
