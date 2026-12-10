class Solution {
public:
    int calculate(string s) {
        stack<long long> st;
        long long result = 0;
        int sg = 1;
        long long n = 0;
        for (char c : s) {
            if (isdigit(c)) {
                n = n * 10 + (c - '0');
            } else if (c == '+' || c == '-') {
                result += sg * n;
                sg = c == '+' ? 1 : -1;
                n = 0;
            } else if (c == '(') {
                st.push(result);
                st.push(sg);
                result = 0;
                sg = 1;
            } else if (c == ')') {
                result += sg * n;
                n = 0;
                int psg = st.top();
                st.pop();
                long long presult = st.top();
                st.pop();
                result = presult + psg * result;
            }
        }
        result += sg * n;
        return (int) result;
    }
};
