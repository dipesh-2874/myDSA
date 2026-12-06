class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int minLength = INT_MAX;
        string ans = "";
        for(int i=0;i<strs.size();i++){
            if(strs[i].length() < minLength) minLength = strs[i].length();
        }

        for(int i = 0; i < minLength; i++){
            bool flag = true;
            for(int j = 1; j < strs.size(); j++){
                if(strs[j][i] != strs[0][i]){
                    flag = false;
                    break;
                }
            }
            if(flag) ans += strs[0][i];
            else break;
        }

        return ans;
    }
};