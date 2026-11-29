class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.length();
        int hash1[256] = {0}, hash2[256] = {0};
        for(int i = 0; i < n; ++i) {
            if(hash1[s[i]] != hash2[t[i]]) return false;
            hash1[s[i]] = hash2[t[i]] = i + 1;
        }
        return true;
    }
};