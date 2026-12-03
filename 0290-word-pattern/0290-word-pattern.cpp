class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        string word;

        for(char c : s) {
            if(c == ' ') {
                words.push_back(word);
                word = "";
            }
            else {
                word += c;
            }
        }
        words.push_back(word);

        if(pattern.size() != words.size())
            return false;

        unordered_map<char, string> mp;
        unordered_map<string, char> used;

        for(int i = 0; i < pattern.size(); i++) {

            char p = pattern[i];
            string w = words[i];

            if(mp.count(p)) {
                if(mp[p] != w)
                    return false;
            }
            else {
                if(used.count(w))
                    return false;

                mp[p] = w;
                used[w] = p;
            }
        }

        return true;
    }
};