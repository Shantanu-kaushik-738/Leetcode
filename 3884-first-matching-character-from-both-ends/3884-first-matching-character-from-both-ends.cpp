class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = 0, r = ssize(s) - 1;
        while (l <= r) if (s[l++] == s[r--]) return l - 1;
        return -1;
    }
};
