class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length(), m=t.length();
        if(n > m) return false;
        int i0=0, i1=0;
        for(int j=0;j<m;j++){
            if(i1<n && s[i1] == t[j]) i1++;
            i1 = max(i1, min(n, i0+1));
            if(i0<n && s[i0] == t[j]) i0++;
            if(i1 == n) return true;
        }
        return false;
    }
};