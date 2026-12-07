class Solution {
public:
    string intToRoman(int num) {
        vector<int> integer = {1, 4, 5, 9, 10, 40, 50, 90, 100, 400, 500, 900, 1000};
        vector<string> roman = {"I", "IV", "V", "IX", "X", "XL", "L", "XC", "C", "CD", "D", "CM", "M"};
        string result = "";
        int i = integer.size() - 1;
        while (num) {
            while (num < integer[i]) i--;
            num -= integer[i];
            result += roman[i];
        }
        return result;
    }
};
