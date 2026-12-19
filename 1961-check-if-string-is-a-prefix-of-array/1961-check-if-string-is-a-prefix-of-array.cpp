class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(string word : words){
            ans += word;
            if(ans.length() == s.length() && ans == s){
                return true;
            }
        }

        return false;
    }
};