class Solution {
public:
    bool canJump(vector<int>& nums) {
        int idx = 0;
        for (int i = 0; i < ssize(nums); i++)
            if (i > idx) return false;
            else idx = max(idx, i + nums[i]);
        return true;
    }
};
