class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss (s);
        string token;
        string result = "";
        while (ss >> token) {
            int p = token.find('#');
            string word = token.substr(0, p);
            int key = stoi(token.substr(p + 1));
            for (char &c : word) {
                c = 'a' + (c - 'a' - (key % 26) + 26) % 26;
            }
            if (!result.empty()) result += " ";
            result += word;
        }
        return result;
    }
};
