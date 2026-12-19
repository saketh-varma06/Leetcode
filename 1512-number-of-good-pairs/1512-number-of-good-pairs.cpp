class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(int num:nums){
            mpp[num]++;
        }
        int cnt=0;
        for(auto it:mpp){
            cnt+=(it.second*(it.second-1)/2);
        }
        return cnt;
    }
};