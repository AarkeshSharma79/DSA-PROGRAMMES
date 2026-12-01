class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mx=INT_MIN;
        int mi=INT_MAX;
        for(int i=0;i<nums.size();i++){
            mx=max(mx,nums[i]);
            mi=min(mi,nums[i]);
        }
        return gcd(mx,mi);
    }
};