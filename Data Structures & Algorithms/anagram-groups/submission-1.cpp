class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> p;
        for (string& word : strs){
            vector<int> count(26, 0);
            for(auto c:word){
                count[c-'a']++;
            }
            string sorted_word = to_string(count[0]);
            for(int i = 1; i<26; i++){
                sorted_word += ',' + to_string(count[i]);
            }
            p[sorted_word].push_back(word);
        }
        vector<vector<string>> r;
        for (const auto& [key, val] : p){
            r.push_back(val);
        }
        return r;
    }
};
