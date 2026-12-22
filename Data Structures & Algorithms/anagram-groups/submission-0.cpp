class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> p;
        for (string& word : strs){
            string sorted_word = word;
            sort(sorted_word.begin(), sorted_word.end());

            if (p.find(sorted_word)==p.end()){
                p[sorted_word] = {word};
            }
            else p[sorted_word].push_back(word);
        }
        vector<vector<string>> r;
        for (const auto& [key, val] : p){
            r.push_back(val);
        }
        return r;
    }
};
