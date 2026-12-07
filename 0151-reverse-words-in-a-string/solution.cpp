class Solution {
public:
    string reverseWords(string s) {
        int i = s.length() - 1;
        string result = "";
        result.reserve(s.length());
        while (i >= 0) {
            while (i >= 0 && s[i] == ' ') i--;
            if (i < 0) break;
            int end = i;
            while (i >= 0 && s[i] != ' ') i--;
            if (!result.empty()) result += " ";
            result += s.substr(i + 1, end - i);
        }
        return result;
    }
};
