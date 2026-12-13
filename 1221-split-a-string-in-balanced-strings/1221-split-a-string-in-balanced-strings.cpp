class Solution {
public:
    int balancedStringSplit(string s) {
        int n=(int)s.size();
        int count=0,ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='L') count++;
            else if(s[i]=='R') count--;
            if(count==0) ans++;
        }
        return ans;
    }
};