class Solution {
public:
    int rob(vector<int>& nums) {
        // int n = nums.size();
        // if (n == 0) return 0;
        // if (n == 1) return nums[0];
        // if (n == 2) return max(nums[0], nums[1]);
        // vector<int>nums1 (nums.begin(),nums.end()-1);
        // vector<int>nums2 (nums.begin()+1,nums.end());
        // return max(houserob(nums1),houserob(nums2));
        int n=nums.size();
        if(n==1)return nums[0];

        return max(houserob(nums,0,n-2),houserob(nums,1,n-1));
    }
    int houserob(vector<int>& nums,int l,int r){
        // int n=nums.size();
        // if(n==0)return 0;
        // if(n==1)return nums[0];
        // vector<int>dp(n,0);
        // dp[0]=nums[0];
        // dp[1]=max(nums[0],nums[1]);
        // if(n==2)return max(dp[0],dp[1]);
        // for(int i=2;i<nums.size();i++){
        //     dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
        // }
        // return dp[n-1];
        int prev2=0,prev1=0;

        for(int i=l;i<=r;i++){
            int curr=max(prev1,nums[i]+prev2);
            prev2=prev1;
            prev1=curr;
        }
        return prev1;
    }
};