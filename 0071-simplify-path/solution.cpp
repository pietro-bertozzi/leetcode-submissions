class Solution {
public:
    string simplifyPath(string path) {
        vector<string> s;
        stringstream ss(path);
        string token;
        while (getline(ss, token, '/')) {
            if (token.empty() || token == ".") continue;
            if (token != "..") s.push_back(token);
            else if (!s.empty()) s.pop_back();
        }
        if (s.empty()) return "/";
        string result;
        for (const string& dir : s) {
            result += "/" + dir;
        }
        return result;
    }
};
