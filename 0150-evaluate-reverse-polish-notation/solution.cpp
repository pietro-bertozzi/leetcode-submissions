class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> s;
        for (const string& t : tokens) {
            if (t == "+" || t == "-" || t == "*" || t == "/") {
                int a = s.back();
                s.pop_back();
                int b = s.back();
                s.pop_back();
                if (t == "+") s.push_back(b + a);
                else if (t == "-") s.push_back(b - a);
                else if (t == "*") s.push_back(b * a);
                else s.push_back(b / a);
            } else s.push_back(stoi(t));
        }
        return s[0];
    }
};
