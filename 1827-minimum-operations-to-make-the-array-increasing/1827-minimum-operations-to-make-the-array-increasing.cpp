class Solution {
public:
    int minOperations(vector<int>& nums) {
        int cnt=0;
        int x=nums[0];
        for(int i=1;i<nums.size();i++){
            if(x<nums[i]) x=nums[i];
            else{
                int diff=x-nums[i];
                cnt+=diff+1;
                x=x+1;
            }
        }
        return cnt;
    }
};