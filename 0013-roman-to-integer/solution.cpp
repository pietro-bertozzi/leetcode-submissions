class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> value = {
            {'I', 1}, {'V', 5}, {'X', 10},
            {'L', 50}, {'C', 100},
            {'D', 500}, {'M', 1000}
        };
        int n = s.length() - 1;
        int result = 0;
        for (int i = 0; i < n; ++i) {
            if ((s[i] == 'I' && (s[i + 1] == 'V' || s[i + 1] == 'X'))
             || (s[i] == 'X' && (s[i + 1] == 'L' || s[i + 1] == 'C'))
             || (s[i] == 'C' && (s[i + 1] == 'D' || s[i + 1] == 'M')))
                result -= value[s[i]];
            else result += value[s[i]];
        }
        return result + value[s[n]];
    }
};
