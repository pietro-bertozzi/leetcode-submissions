class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if (ransomNote.length() > magazine.length()) return false;
        vector<int> needed(26, 0);
        for (char c : magazine) {
            needed[c - 'a']++;
        }
        for (char c : ransomNote) {
            if (--needed[c - 'a'] < 0) {
                return false;
            }
        }
        return true;
    }
};
