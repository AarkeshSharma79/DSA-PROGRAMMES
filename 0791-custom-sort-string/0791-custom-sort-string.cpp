class Solution {
public:
    string customSortString(string order, string s) {
        unordered_map<char,int> mp;

        for(int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }

        string ans = "";

        for(int i = 0; i < order.size(); i++) {
            char ch = order[i];

            if(mp.find(ch) != mp.end()) {
                ans += string(mp[ch], ch);
                mp.erase(ch);
            }
        }

        for(auto it : mp) {
            ans += string(it.second, it.first);
        }

        return ans;
    }
};