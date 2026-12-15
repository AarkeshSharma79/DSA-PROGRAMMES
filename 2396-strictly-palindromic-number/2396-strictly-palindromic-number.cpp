
class Solution {
public:
    string NumCon(int n, int b) {
        string bin = "";

        while(n > 0) {
            bin += to_string(n % b);
            n /= b;
        }

        reverse(bin.begin(), bin.end());
        return bin;
    }

    bool isStrictlyPalindromic(int n) {
        for(int b = 2; b <= n-2; b++) {
            string str = NumCon(n, b);

            int i = 0;
            int j = str.length()-1;

            while(i < j) {
                if(str[i] != str[j])
                    return false;

                i++;
                j--;
            }
        }

        return true;
    }
};
