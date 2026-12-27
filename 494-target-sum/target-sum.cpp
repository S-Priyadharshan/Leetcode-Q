class Solution {
public:
    vector<vector<int>>dp;
    int n;
    int offset=1000;
    int combs(int i,int sm,int target,vector<int>& nums){

        if(i==n){
            return sm==target;
        }

        if(dp[i][sm+offset]!=-1)return dp[i][sm+offset];

        int include=combs(i+1,sm+nums[i],target,nums);
        int exclude=combs(i+1,sm-nums[i],target,nums);

        dp[i][sm+offset]=include+exclude;
        return dp[i][sm+offset];   
    }
    
    int findTargetSumWays(vector<int>& nums, int target) {
        n=nums.size();
        // int tot=accumulate(nums.begin(),nums.end(),0);
        dp.assign(n,vector<int>(2001,-1));
        // dp[0][0]=1;
        return combs(0,0,target,nums);
    }
};