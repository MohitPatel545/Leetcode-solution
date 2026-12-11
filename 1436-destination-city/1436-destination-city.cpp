class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        int row = paths.size();
        unordered_set<string> st;
        for(int i = 0; i < row; i++){
            st.insert(paths[i][0]);
        }

        for(int i = 0; i < row; i++){
            if(st.find(paths[i][1]) == st.end()){
                return paths[i][1];
            }
        }

        return "";
        
    }
};