class Solution {
public:
    int findPermutationDifference(string s, string t) {
        unordered_map<char,int>mp1,mp2;
        for(int i=0;i<s.length();i++){
            mp1[s[i]]=i;
            mp2[t[i]]=i;
        }
        int ans=0;
        for(auto &ch:mp1){
            char x=ch.first;
            ans+=abs(mp1[x]-mp2[x]);
        }
        return ans;
    }
};