class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int second = -1;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                int num = s[i] - '0';

                if(num > maxi) {
                    second = maxi;
                    maxi = num;
                }
                else if(num > second && num < maxi) {
                    second = num;
                }
            }
        }

        return second;
    }
};