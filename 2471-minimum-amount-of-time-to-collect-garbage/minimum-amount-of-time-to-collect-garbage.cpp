class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int ans = 0;
        int glass = 0, paper = 0, metal = 0;
        int g = 0, p = 0, m = 0;
        for(int i = 0; i < garbage.size(); i++) {
            for(int j = 0; j < garbage[i].size(); j++) {
                ans++;
                if(garbage[i][j] == 'G') {
                    glass++;
                    g = i;
                }
                else if(garbage[i][j] == 'P') {
                    paper++;
                    p = i;
                }
                else if(garbage[i][j] == 'M') {
                    metal++;
                    m = i;
                }
            }
        }
        for(int i = 0; i < g; i++) ans += travel[i];
        for(int i = 0; i < p; i++) ans += travel[i];
        for(int i = 0; i < m; i++) ans += travel[i];
        return ans;
    }
};