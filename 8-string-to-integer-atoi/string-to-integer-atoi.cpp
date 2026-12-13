class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();

        while (i < n && s[i] == ' ') {   ////// to remove blank spaces 
            i++;
        }

        int sign = 1;

        if (i < n && s[i] == '-') {     //////negative sign 
            sign = -1;
            i++;
        }
        else if (i < n && s[i] == '+') {   /////positive sign
            i++;
        }

        long long ans = 0;

        while (i < n && s[i] >= '0' && s[i] <= '9') {   ////// 1 se lekr 9 tk ki digits ka  
            int digit = s[i] - '0';

            ans = ans * 10 + digit;       //// formula hai 

            if (sign * ans > INT_MAX) {
                return INT_MAX;           /////if ans humara int max se bhi zyada h 
            }

            if (sign * ans < INT_MIN) {
                return INT_MIN;           ///// if ans humare int min se bhi kam h 
            }

            i++;
        }

        return sign * ans;    ////// answer
    }
};
