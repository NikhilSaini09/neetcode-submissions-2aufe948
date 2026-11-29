class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        hash1, hash2 = [0] * 256, [0] * 256
        for i in range(len(s)):
            if hash1[ord(s[i])] != hash2[ord(t[i])]:
                return False
            hash1[ord(s[i])], hash2[ord(t[i])] = i + 1, i + 1
        return True