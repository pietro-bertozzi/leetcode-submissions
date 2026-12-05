class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        long long cl = numChildren + 1;
        long long al = numAdults;
        int time = 0;
        while (cl) {
            int cc = 8, ca = 4;
            if (al < ca) {
                cc += (ca -al);
                al = 0;
            } else {
                al -= ca;
            }
            cl -= cc;
            if (cl <= 0) return time;
            time += 5;
        }
        return time;
    }
};
