
class Solution {
public:
    bool matchReplacement(string s, string sub,vector<vector<char>>& mappings) {

        int ns = s.length(), nsub = sub.length();

        unordered_map<char, unordered_set<char>> mp;

        for(int k = 0; k < mappings.size(); k++){
            mp[mappings[k][0]].insert(mappings[k][1]);
        }

        for(int is = 0; is <= ns - nsub; is++){

            bool flag = true;

            for(int jsub = 0; jsub < nsub; jsub++){

                char a = sub[jsub];
                char b = s[is + jsub];

                if(a != b && mp[a].count(b) == 0){
                    flag = false;
                    break;
                }
            }
            if(flag == true)
                return true;
        }

        return false;
    }
};
