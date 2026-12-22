class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> news;
        for (char c:s){
            if ((c<='Z'&&c>='A')||(c<='z'&&c>='a')||(c<='9'&&c>='0')){
                news.push_back(c);
            }
        }
        int i = 0;
        int j = news.size()-1;
        while (i<j){
            if (tolower(news[i])!=tolower(news[j])) return false;
            i+=1;
            j-=1;
        }
        return true;
    }
};
