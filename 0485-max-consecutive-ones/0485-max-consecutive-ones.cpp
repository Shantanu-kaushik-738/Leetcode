class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cnt = 0, p = 0;
        for (int i : nums) if (i) p++, cnt = max(cnt, p); else p = 0;
        return cnt;
    }
};
