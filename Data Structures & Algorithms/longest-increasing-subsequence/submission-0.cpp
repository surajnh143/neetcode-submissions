class Solution {
public:
    vector<vector<int>> dp;
    int f(vector<int>& nums, int curr, int prev) {
        if(curr==nums.size())   return 0;
        if(dp[curr][prev+1]!=-1)  return dp[curr][prev+1];
        int not_taken=f(nums,curr+1,prev);
        int taken=0;
        if(prev==-1 || nums[curr]>nums[prev]) {
            taken=1+f(nums,curr+1,curr);
        }
        return dp[curr][prev+1]=max(taken,not_taken);
    }
    int lengthOfLIS(vector<int>& nums) {
        dp.resize(nums.size(),vector<int>(nums.size(),-1));
        return f(nums,0,-1);
    }
};
