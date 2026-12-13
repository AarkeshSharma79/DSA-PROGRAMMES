
class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        vector<string> ans;

        for(int i = 0; i < words.size(); i++) {
            string word = words[i];
            int idx = 0;

            for(int j = 0; j < word.length(); j++) {
                if(word[j] == separator) {
                    if(j > idx) {
                        string s = word.substr(idx, j - idx);
                        ans.push_back(s);
                    }
                    idx = j + 1;
                }
            }

            // Remaining substring
            if(idx < word.length()) {
                ans.push_back(word.substr(idx));
            }
        }

        return ans;
    }
};
