class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for (const string& s:strs){
            res += to_string(s.size());
            res += '#';
            res += s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int p = 0;
        while (p<s.size()){
            int num=0;
            while (s[p]!='#'){
                num=10*num + (s[p]-'0');
                p++;
            }
            p++;
            res.push_back(s.substr(p, num));
            p +=num;
        }
        return res;
    }
};