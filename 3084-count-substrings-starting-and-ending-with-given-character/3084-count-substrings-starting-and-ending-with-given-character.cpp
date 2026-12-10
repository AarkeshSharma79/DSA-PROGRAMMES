class Solution {
public:
    long long countSubstrings(string s, char c) {
        long long cnt=0;
        long long substrcnt=0;
        for(char &ch:s){
            if(ch==c)
            {
                substrcnt+=(1+cnt);
                cnt++;
            }
        }
        return substrcnt;
    }
};