class Solution {
public:
    int secondHighest(string s) {
        int shigh = -1;
        int fhigh = -1;
        int n = s.length();
        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int num = s[i] - '0';
                if (fhigh < num) {
                    shigh = fhigh;
                    fhigh = num;
                } else if(fhigh != num) {
                    shigh = max(shigh, num);
                }
            }
        }
        return shigh;
    }
};