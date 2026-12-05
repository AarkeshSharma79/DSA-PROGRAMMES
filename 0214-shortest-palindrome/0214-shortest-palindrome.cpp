class Solution {
public:
    string shortestPalindrome(string s) {
        // give MLE for bigger length of s
        // due to T.C(n^2) for outer loop run n times and substr TC O(n);
        string rev=s;
        reverse(rev.begin(),rev.end());
        for(int i=0;i<s.length();i++){
            //if(s.substr(0,s.length()-i)==rev.substr(i)){// mataching of prefix  rev and suffix of s;
            if(memcmp(s.c_str(),rev.c_str()+i,s.length()-i)==0){// it is compare the memory address of the character;
                return rev.substr(0,i)+s;
            }
        }
        return rev+s;
    }
};