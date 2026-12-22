class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for (string s:strs){
            int l = s.size();
            res += to_string(l) + "#";
            res += s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int p = 0;
        while (p<s.size()){
            string num;
            while (s[p]!='#'){
                num+=s[p];
                p++;
            }
            int l = stoi(num);
            p++;
            string word;
            for (int i = 0; i<l; i++){
                word += s[p+i];
            }
            res.push_back(word);
            p +=l;
        }
        return res;
    }
};