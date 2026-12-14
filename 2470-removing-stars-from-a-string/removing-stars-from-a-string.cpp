class Solution {
public:
    string removeStars(string s) {
        int star = 0;
        string ans = "";
        for(int i = s.size()-1;i>=0;i--){
            if(s[i] == '*'){
                star++;
            }
            if(star && s[i] != '*'){
                star--;
                continue;
            }
            if(star ==0 && s[i]!= '*'){
                ans +=s[i];
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};