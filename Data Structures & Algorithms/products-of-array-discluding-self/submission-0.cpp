class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int freq = count(nums.begin(), nums.end(), 0);
        if (freq==1){
            auto ind_v = find(nums.begin(), nums.end(), 0);
            int ind = distance(nums.begin(), ind_v);
            int prod = 1;
            for (int i = 0; i<nums.size(); i++){
                if (i==ind){continue;}
                prod *= nums[i];
            }
            vector<int> res;
            for (int i = 0; i<nums.size(); i++){
                if (i==ind){res.push_back(prod);}
                else{res.push_back(0);}
            }
            return res;
        }
        else if (freq==0){
            int prod = 1;
            for (int i = 0; i<nums.size(); i++){
                prod *= nums[i];
            }
            vector<int> res;
            for (int i = 0; i<nums.size(); i++){
                res.push_back(prod/nums[i]);
            }
            return res;
        }
        else{
            vector<int> res(nums.size(),0);
            return res;
        }
    }
};
