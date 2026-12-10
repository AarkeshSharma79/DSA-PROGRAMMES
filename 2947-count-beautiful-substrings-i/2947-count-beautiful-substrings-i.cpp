class Solution {
public:
     bool isVowel(char &ch){
        if(ch=='a' || ch=='e' || ch=='i' || ch =='o' || ch=='u') return true;
        return false;
        }
    int beautifulSubstrings(string s, int k) {
        int cnt=0;
        for (int i = 0; i < s.length(); i++) {
            int cntv=0;
            int cntc=0;
            for (int j = i; j < s.length(); j++) {
                if(isVowel(s[j])){
                    cntv++;
                }
                else{
                    cntc++;
                }
                if(cntv==cntc &&(cntv*cntc)%k==0) cnt++;
            }
        }
    return cnt;
    }
};