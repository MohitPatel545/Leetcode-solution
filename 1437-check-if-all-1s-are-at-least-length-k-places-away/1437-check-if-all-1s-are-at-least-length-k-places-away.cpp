class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int i = 0;
        while(i < nums.size() && nums[i] != 1){
            i++;
        }
        if(i == nums.size()) {
            return true;
        }

        i++;
        int count = 0;
        while(i < nums.size()){
            if(nums[i] == 1){
                if(count < k){
                    return false;
                }
                count = 0;
            }
            else
                count++;
            i++;
        }

        return true;
        
    }
};