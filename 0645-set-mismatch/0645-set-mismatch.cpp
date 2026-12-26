class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int , int>map;
        for(int x : nums){
            map[x]++;
        }
        int r;
        int m;
        for(int i = 1;i <= nums.size(); i++){
            if(map.find(i) != map.end()){

                if(map[i] > 1)
                    r = i;
            }
            else if(map.find(i) == map.end()){
                m = i;
            }

        }

        vector<int> ans;
        ans.push_back(r);
        ans.push_back(m);

        return ans;
    }
};