class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        unordered_map<int,int> mp;
        for(int a : arr){
            mp[a]++;
        }
        for(int t : target){
            mp[t]--;
        }
        for(auto it : mp){
            if(it.second != 0) return false;
        }
        return true;
    }
};