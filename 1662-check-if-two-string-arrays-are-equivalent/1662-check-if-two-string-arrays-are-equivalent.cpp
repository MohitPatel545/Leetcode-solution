class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string s = "";
        string c = "";
        for(string ch : word1){
            s += ch;
        }
        for(string ch : word2){
            c += ch;
        }
        // cout << s << endl;
        // cout << c << endl;
        if(s.size() != c.size()){
            return false;
        }
        int i = 0; 
        int j = 0;
        while(i < s.length() && j < c.length()){
            if(s[i] != c[j]){
                return false;
            }
            i++;
            j++;
        }

        return true;
    }
};