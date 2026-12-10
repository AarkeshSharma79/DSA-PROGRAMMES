class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        if(s=="") return 0;
        int mxlen=INT_MIN;
        for(int i=0;i<s.length();i++){
            vector<int>hash(256,0);
            for(int j=i;j<s.length();j++){
                if(hash[s[j]]==1) break;
                int len=j-i+1;
                mxlen=max(mxlen,len);
                hash[s[j]]=1;
            }
        }
        return mxlen;
    }
};