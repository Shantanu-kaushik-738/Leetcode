class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n = ssize(nums), p = 0;
        for (int i = 0; i < n; i++) if (n % (i + 1) == 0) p += (nums[i] * nums[i]);
        return p;
    }
};
