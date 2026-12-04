class Solution {
public:
    int firstMatchingIndex(string S) {
        int s = 0;
        int e = S.length() - 1;
        while(s <= e){
            if(S[s] == S[e]){
                return s;
            }
            s++;
            e--;
        }

        return -1;
    }
};