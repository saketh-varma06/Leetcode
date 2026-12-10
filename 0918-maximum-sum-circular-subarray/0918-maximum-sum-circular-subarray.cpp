class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int sum=0,total=0,max_sum=nums[0];
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            total+=nums[i];
            max_sum=max(max_sum,sum);
            if(sum<0)       sum=0;
        }
        sum=0;
        int min_sum=nums[0];
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            min_sum=min(min_sum,sum);
            if(sum>0)       sum=0;
        }
        if(max_sum<0)       return max_sum;
        return max(max_sum,total-min_sum);
    }
};