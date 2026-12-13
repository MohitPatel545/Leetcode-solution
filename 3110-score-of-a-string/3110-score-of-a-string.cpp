class Solution {
public:
    int scoreOfString(string s) {
        int n = s.length();
        int score = 0;
        for(int i = 1; i < n; i++){
            int sum = 0;
            // if(i == n - 1){
            //     sum = abs(s[i-1] - s[i]);
            // }
            // else{
            //     sum = abs(s[i-1] - s[i])
            // }
            sum = abs(s[i -1] - s[i]);
            // cout << sum;
            score += sum;
        }

        return score;
    }
};