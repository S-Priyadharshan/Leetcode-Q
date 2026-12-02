class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        // vector<int>lis;
        // for(int i=0;i<nums.size();i++){
        //     if(lis.empty())lis.push_back(nums[i]);
        //     else{
        //         if(nums[i]>lis.back())lis.push_back(nums[i]);
        //         else{
        //             int idx=lower_bound(lis.begin(),lis.end(),nums[i])-lis.begin();
        //             lis[idx]=nums[i];
        //         }
        //     }
        // }
        // return lis.size();

        vector<int> tails;

        for(int num:nums){
            auto idx=lower_bound(tails.begin(),tails.end(),num);

            if(idx==tails.end()){
                tails.push_back(num);
            }else{
                *idx=num;
            }
        }
        return tails.size();
    }
};