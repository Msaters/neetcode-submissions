class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        for(int i = 0; i < nums.size(); i++) {
            int akt = 1;
            for(int j = 0; j < nums.size(); j++) {
                if(i != j) {
                    akt *= nums[j];
                }
            }
            res.push_back(akt);
        }

        return res;
    }
};
