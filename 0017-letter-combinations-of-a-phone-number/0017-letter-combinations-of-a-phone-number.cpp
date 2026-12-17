class Solution {
public:
    void f(int i, string cur, string& s, unordered_map<char, string>& mp, vector<string>& ans) {
        if (i == ssize(s)) { ans.push_back(cur); return; }

        auto c = s[i];
        string str = mp[c];

        for (int j = 0; j < ssize(str); j++) {
            cur.push_back(str[j]);
            f(i + 1, cur, s, mp, ans);
            cur.pop_back();
        }
    }

    vector<string> letterCombinations(string s) {
        unordered_map<char, string> mp;
        vector<string> ans;

        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";

        f(0, "", s, mp, ans);
        return ans;
    }
};
