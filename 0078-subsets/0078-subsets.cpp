class Solution {
private:
    void solve(vector<int> nums, vector<int>output, vector<vector<int>>& ans, int i){
        //base case
        if(i >= nums.size()){
            ans.push_back(output);
            return;
        }

        //exclude
        solve(nums, output, ans, i+1);

        //include
        int element = nums[i];
        output.push_back(element);
        solve(nums, output, ans, i+1);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> output;

        int index = 0;

        solve(nums, output, ans, index);

        return ans;
    }
};