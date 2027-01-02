class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1, maxi2 = -1;

        for (char it : s) {
            if (isdigit(it)) {
                int digit = it - '0';

                if (digit > maxi1) {
                    maxi2 = maxi1;
                    maxi1 = digit;
                }
                else if (digit < maxi1 && digit > maxi2) {
                    maxi2 = digit;
                }
            }
        }

        return maxi2;
    }
};