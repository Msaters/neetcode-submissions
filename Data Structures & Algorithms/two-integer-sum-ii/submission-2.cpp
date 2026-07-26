class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0; int right = numbers.size() - 1;
        int res = numbers[left] + numbers[right];
        while(res != target && left < right) {
            if(res > target) {
                right--;
            } else {
                left++;
            }
            res = numbers[left] + numbers[right];
        }

        vector<int> r = {left + 1, right + 1};
        return r;
    }
};
