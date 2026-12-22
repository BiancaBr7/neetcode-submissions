class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> p;
        for (int i = 0; i<nums.size(); i++){
            if (p.find(nums[i])!=p.end()){
                p[nums[i]] +=1;
            }
            else{
                p[nums[i]] =1;
            }
        }
        vector<pair<int, int>> vec(p.begin(), p.end());
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b){
            return a.second > b.second;
        });
        vector<int> res;
        for (int i = 0; i<k; i++){
            res.push_back(vec[i].first);
        }
        return res;
    }
};
