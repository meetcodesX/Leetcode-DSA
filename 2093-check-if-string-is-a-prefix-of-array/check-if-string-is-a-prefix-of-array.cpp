class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.length();
        for(auto &w : words){
            for(auto &c : w){
                if (c != s[i++]) return false;
            }
            if (i == n) break;
        }
        return !(i < n);
    }
};