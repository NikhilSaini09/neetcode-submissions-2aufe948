class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isIsomorphic(s: string, t: string): boolean {
        const hash1: number[] = new Array(256).fill(0);
        const hash2: number[] = new Array(256).fill(0);
        for(let i = 0; i < s.length; ++i) {
            const c1 = s.charCodeAt(i);
            const c2 = t.charCodeAt(i);
            if(hash1[c1] != hash2[c2]) return false;
            hash1[c1] = i + 1;
            hash2[c2] = i + 1;
        }
        return true;
    }
}
