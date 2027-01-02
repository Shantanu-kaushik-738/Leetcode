class Solution {
public:
    int secondHighest(string s) {
        int f = -1, sc = -1;
        for (auto& i : s) {
            if (isdigit(i)) {
                int d = i - '0';
                if (d > f) sc = f, f = d;
                else if (d < f && d > sc) sc = d;
            }
        }
        return sc;
    }
};
