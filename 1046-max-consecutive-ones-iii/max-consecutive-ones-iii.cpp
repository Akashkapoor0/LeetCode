class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ones = 0;
        int zero = 0;
        int n = nums.size();
        int i =0,j=0;
        int mini = INT_MIN;
        while(j<n){
            if(nums[j] == 1) ones++;
            else zero++;
            while(zero>k){
                if(nums[i] == 1) ones--;
                else zero--;
                i++;

            }
            mini = max(mini,j-i+1);
            j++;
        }
        return mini;
    }
};