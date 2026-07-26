class Solution {
public:
    bool isIn(vector<int>& nums, int x, int p) {
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == x && i != p)
            {
                return true;
            }
        }
        return false;
    }

    bool hasDuplicate(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++)
        {
            if(isIn(nums, nums[i], i)) return true;
        }
        return false;
    }
};
