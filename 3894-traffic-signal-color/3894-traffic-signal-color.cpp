class Solution {
public:
    string trafficSignal(int t) {
        return (!t ? "Green" : (t == 30 ? "Orange" : (t > 30 && t < 91 ? "Red" : "Invalid")));
    }
};
