class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        int n=nums.size();
        int ans=high;
        while(low<=high){
            int mid=low+((high-low)>>1);
            int sm=0;
            int count=1;
            for(int i=0;i<n;i++){
                if(sm + nums[i] > mid){
                    count++;
                    sm=0;
                }
                sm+=nums[i];
            }
            if(count<=k){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};

