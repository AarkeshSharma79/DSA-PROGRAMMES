class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        int move = 0;

        if(n == 1) return move;

        // Find median
        sort(nums.begin(), nums.end());
        int sm = nums[n/2];

        // Calculate total moves
        for(int i = 0; i < n; i++) {
            if(sm == nums[i]) continue;

            if(sm > nums[i]) {
                move += sm - nums[i];
            }
            else if(sm < nums[i]) {
                move += nums[i] - sm;
            }
        }

        return move;
    }
};