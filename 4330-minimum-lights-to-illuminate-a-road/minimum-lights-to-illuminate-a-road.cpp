class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> pref(n+1,0);
        int currentCoverage = 0;
        int addingBulbs = 0;

        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);
                pref[l] += 1;
                pref[r+1] -= 1;
            }
        }

        for(int i=0;i<n;i++){
            currentCoverage += pref[i];
            if(currentCoverage == 0) {
               addingBulbs++;

            if(i+1 < n) currentCoverage += pref[i+1];
            if(i+2 < n) currentCoverage += pref[i+2];
            i += 2;
            }
        }
        return addingBulbs;
    }
};