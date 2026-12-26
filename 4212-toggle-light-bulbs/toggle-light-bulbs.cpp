class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>check(101);
        for(int i =0;i<bulbs.size();i++){
            if(check[bulbs[i]] == 0) check[bulbs[i]]++;
            else check[bulbs[i]]--;
        }
        vector<int>ans;
        for(int i =0;i<101;i++){
            if(check[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};