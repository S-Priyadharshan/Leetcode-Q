class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        vector<int>parent(n);
        iota(parent.begin(),parent.end(),0);
        sort(nums.begin(),nums.end());
        int maxi=1,lastidx=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]%nums[j]==0 && dp[j]+1>dp[i]){
                    dp[i]=dp[j]+1;
                    parent[i]=j;
                }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                lastidx=i;
            }
        }
        vector<int>ans;

        while(parent[lastidx]!=lastidx){
            ans.push_back(nums[lastidx]);
            lastidx=parent[lastidx];
        }
        ans.push_back(nums[lastidx]);
        return ans;
    }
};