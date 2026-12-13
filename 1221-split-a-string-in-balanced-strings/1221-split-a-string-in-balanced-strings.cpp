class Solution {
public:
    int balancedStringSplit(string s) {
        int cnt=0;
        for(int i =0;i<s.length();i++){
            int cntR=0;
            int cntL=0;
            for(int j=i;j<s.length();j++){
                if(s[j]=='R') cntR++;
                if(s[j]=='L') cntL++;
            }
            if(cntR==cntL) cnt++;
        }
        return cnt;
    }
};