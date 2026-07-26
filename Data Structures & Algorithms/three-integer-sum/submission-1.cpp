class Solution {
public:
    int INF = 1e9;
    pair<int, int> twoSum(vector<int>& numbers, int target, int& left, int& right) {
        int res = numbers[left] + numbers[right];

        while(res != target && left < right) {
            cout << numbers[left] << " " << numbers[right] << " " << target << " " << res << endl;
            if(res > target) {
                right--;
            } else {
                left++;
            }

            res = numbers[left] + numbers[right];
        }
        if(res != target || left >= right) return {INF, INF};
        return {numbers[left], numbers[right]};
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        map<int, bool> m;

        vector<vector<int>> res;
        pair<int, int> act;
        for(int i = 0; i < n; i++) {
            if(!m[nums[i]]) {
                int l, r; l = i+1; r = n-1;
                while((act = twoSum(nums, -nums[i], l , r)).first != INF) {
                    vector<int> actRes = {act.first, act.second, nums[i]};
                    res.push_back(actRes);
                    cout << l << " " << r << endl;
                    if(l >= r) break;
                    l++; r--;
                    while(nums[l] == nums[l-1] && nums[r] == nums[r+1]) {
                         l++; r--; 
                    }
                }
                m[nums[i]] = true;
            }
        }
        return res;
    }
};
