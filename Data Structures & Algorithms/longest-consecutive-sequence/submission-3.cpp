class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_map<int, int> umap;
        for(int i : nums) {
            umap[i] = 1;
        }

        int maksi = 0;
        for(int i : nums) {
            int act = 1;
            if(umap[i - 1] == 0 && umap[i+1] == 1) {
                while(umap[i+1] == 1) {
                    act++;
                    i++;
                }
            }
            maksi = max(maksi, act);
        }
        return maksi;
    }
};
