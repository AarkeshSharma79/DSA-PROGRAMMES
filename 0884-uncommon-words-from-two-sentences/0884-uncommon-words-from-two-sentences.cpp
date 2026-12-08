
class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        vector<string> ans;
        unordered_map<string,int> mp;
        string word = "";

        // Process first sentence
        for(int i = 0; i <= s1.length(); i++) {
            if(i == s1.length() || s1[i] == ' ') {
                if(!word.empty()) {
                    mp[word]++;
                    word = "";
                }
            }
            else {
                word += s1[i];
            }
        }

        // Process second sentence
        for(int i = 0; i <= s2.length(); i++) {
            if(i == s2.length() || s2[i] == ' ') {
                if(!word.empty()) {
                    mp[word]++;
                    word = "";
                }
            }
            else {
                word += s2[i];
            }
        }

        // Find uncommon words
        for(auto x : mp) {
            if(x.second == 1) {
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};
