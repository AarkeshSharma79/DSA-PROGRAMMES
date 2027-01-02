class Solution {
public:
    int secondHighest(string s) {
        int mx = -1;
        int smx = -1;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int n = s[i] - '0';
                mx = max(mx, n);
            }
        }

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int n = s[i] - '0';

                if(n < mx) {
                    smx = max(smx, n);
                }
            }
        }

        return smx;
    }
};