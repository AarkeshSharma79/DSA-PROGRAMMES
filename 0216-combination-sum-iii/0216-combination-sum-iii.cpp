
class Solution {
public:
    void helper(int num, int k, int n, int sum,vector<int>& sub,vector<vector<int>>& ans) {
        // Base case
        if (k == 0) {
            if (sum == n) {
                ans.push_back(sub);
            }
            return;
        }

        if (num > 9 || sum > n) {
            return;
        }

        // Pick
        sub.push_back(num);

        helper(num + 1, k - 1, n,sum + num, sub, ans);

        // Backtrack
        sub.pop_back();

        // Not pick
        helper(num + 1, k, n,sum, sub, ans);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> sub;

        helper(1, k, n, 0, sub, ans);

        return ans;
    }
};
