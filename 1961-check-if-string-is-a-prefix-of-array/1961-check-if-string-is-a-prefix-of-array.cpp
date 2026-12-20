class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        string str = "";
        for (auto& i : w) {
            str += i;
            if (ssize(str) > ssize(s)) return false;
            if (str == s) return true;
        }
        return false;
    }
};
