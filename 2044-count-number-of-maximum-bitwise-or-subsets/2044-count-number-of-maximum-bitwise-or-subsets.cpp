class Solution {
public:
    int CountSubset(int idx,int currOr,vector<int>&nums,int maxOr){
        if(idx==nums.size()){
            if(currOr==maxOr) return 1;
            return 0;
        }
        int takeIdx= CountSubset(idx+1,currOr|nums[idx],nums,maxOr);
        int nottakeIdx=CountSubset(idx+1,currOr,nums,maxOr);
        return takeIdx+nottakeIdx;
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int maxOr=0;
        for(int i=0;i<nums.size();i++){
            maxOr|=nums[i];
        }
        int currOr=0;
        return CountSubset(0,currOr,nums,maxOr);
    }
};