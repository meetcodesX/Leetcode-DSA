class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        vector<int> freq;

        for(char ch : s) mp[ch]++;
        if(mp.size() <= k) return 0;

        for(auto it : mp) freq.push_back(it.second);
        sort(freq.begin(),freq.end());

        int deletions = 0;
        int toRemove = freq.size() - k;
        for(int i=0;i<toRemove;i++){
            deletions += freq[i];
        }
        return deletions;
    }
};