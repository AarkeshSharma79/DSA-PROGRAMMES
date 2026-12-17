
class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<pair<int,int>> v;

        // Store value and original index
        for(int i = 0; i < nums.size(); i++) {
            v.push_back({nums[i], i});
        }

        // Sort in descending order of values
        sort(v.begin(), v.end(), greater<pair<int,int>>());

        // Select k largest elements
        vector<pair<int,int>> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(v[i]);
        }

        // Restore original order
        sort(ans.begin(), ans.end(),[](pair<int,int> a, pair<int,int> b) {
                 return a.second < b.second;
             });

        vector<int> result;

        for(auto p : ans) {
            result.push_back(p.first);
        }

        return result;
    }
};
