class Solution {
public:
    long long findPermutationDifference(string s, string t) {
       unordered_map<char,vector<long long>>mp1,mp2;
       for(int i=0;i<s.length();i++){
        mp1[s[i]].push_back(i);
        mp2[t[i]].push_back(i);
       }
       long long ans = 0;

        for(auto x : mp1) {
            char ch = x.first;

            for(long long i = 0; i < x.second.size(); i++) {
                ans += abs(x.second[i] - mp2[ch][i]);
            }
        }
        return ans;
    }
};