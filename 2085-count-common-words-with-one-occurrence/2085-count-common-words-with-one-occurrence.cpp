
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int> mp;
        unordered_map<string,int> mp2;

        int cnt = 0;

        for(int i = 0; i < words1.size(); i++) {
            mp[words1[i]]++;
        }

        for(int i = 0; i < words2.size(); i++) {
            mp2[words2[i]]++;
        }

        for(auto x : mp) {
            if(x.second == 1 && mp2[x.first] == 1) {
                cnt++;
            }
        }

        return cnt;
    }
};
