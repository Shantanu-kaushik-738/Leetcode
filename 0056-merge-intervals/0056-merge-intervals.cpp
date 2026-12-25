class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {
        vector<vector<int>> ans;
        sort(begin(nums), end(nums));

        for (int i = 0; i < ssize(nums); i++) 
            if (!ssize(ans) || nums[i][0] > ans.back()[1]) ans.push_back(nums[i]);
            else ans.back()[1] = max(ans.back()[1], nums[i][1]);
        return ans;
    }
};
